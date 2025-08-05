//#include <graphics.h>
//#include <conio.h>
//#include <cmath>
//#include <ctime>
//#include <vector>
//#include <algorithm>
//#include <iostream>
//using namespace std;
//
//const double PI = 3.141593;
//
//class Dot {
//public:
//    double x, y;
//    Dot(double x = 0, double y = 0) : x(x), y(y) {}
//    void draw(int color = YELLOW) const {
//        setfillcolor(color);
//        fillcircle(x, y, 3);
//    }
//    bool operator<(const Dot& other) const {
//        return y < other.y || (y == other.y && x < other.x);//我去 运算符重载牛逼
//    }
//};
//
//class Vector {
//public:
//    Dot start, end;
//    Vector(Dot s, Dot e) : start(s), end(e) {}
//    double cross(const Vector& v) const {
//        double x1 = end.x - start.x;
//        double y1 = end.y - start.y;
//        double x2 = v.end.x - v.start.x;
//        double y2 = v.end.y - v.start.y;
//        return x1 * y2 - x2 * y1;
//    }
//    void draw(int color = WHITE) const {
//        setlinecolor(color);
//        line(start.x, start.y, end.x, end.y);
//    }
//};
//
//class ConvexHull {
//public:
//    vector<Dot> points;
//    vector<Dot> hull;
//
//    ConvexHull(int n) {
//        generateRandomPoints(n);
//    }
//
//    void generateRandomPoints(int n) {
//        srand(time(0));
//        for (int i = 0; i < n; ++i) {
//            double x = rand() % 1600 - 800;
//            double y = rand() % 900 - 450;
//            points.emplace_back(x, y);
//        }
//    }
//
//    static double angle(const Dot& origin, const Dot& p) {
//        return atan2(p.y - origin.y, p.x - origin.x);
//    }
//
//    static double distance(const Dot& a, const Dot& b) {
//        return hypot(b.x - a.x, b.y - a.y);
//    }
//
//    void sortByAngle() {
//        int baseIndex = 0;
//        for (int i = 1; i < points.size(); ++i) {
//            if (points[i] < points[baseIndex]) baseIndex = i;
//        }
//        swap(points[0], points[baseIndex]);//把最左下角点放到 points[0]
//
//        Dot base = points[0];
//        sort(points.begin() + 1, points.end(), [&](const Dot& a, const Dot& b) {
//            double angleA = angle(base, a);
//            double angleB = angle(base, b);
//            if (angleA == angleB)
//                return distance(base, a) < distance(base, b);
//            return angleA < angleB;
//            });
//    }
//
//
//    void drawPoints() const {
//        cleardevice();
//        for (const auto& p : points)
//            p.draw();
//    }
//
//    void grahamScanStepwise() {
//        hull.clear();
//        sortByAngle();
//        vector<Dot> selectedDot;
//        selectedDot.push_back(points[0]);
//        selectedDot.push_back(points[1]);
//        hull.push_back(points[0]);
//        hull.push_back(points[1]);
//
//        for (int i = 2; i < points.size(); ++i) {
//            drawPoints();
//            for (int j = 1; j < selectedDot.size(); ++j) {
//                setlinecolor(LIGHTRED);
//                line(selectedDot[j - 1].x, selectedDot[j - 1].y, selectedDot[j].x, selectedDot[j].y);
//            }
//
//            while (hull.size() >= 2) {
//                Dot top = hull.back();
//                Dot nextTop = hull[hull.size() - 2];
//                Vector v1(nextTop, top);
//                Vector v2(top, points[i]);
//
//                drawPoints();
//                for (size_t j = 1; j < selectedDot.size(); ++j) {
//                    setlinecolor(LIGHTRED);
//                    line(selectedDot[j - 1].x, selectedDot[j - 1].y, selectedDot[j].x, selectedDot[j].y);
//                }
//                setlinecolor(YELLOW);
//                line(top.x, top.y, points[i].x, points[i].y);
//                _getch();
//
//                if (v1.cross(v2) <= 0) {
//                    hull.pop_back();
//                    selectedDot.pop_back();
//                }
//                else {
//                    setlinecolor(LIGHTRED);
//                    line(top.x, top.y, points[i].x, points[i].y);
//                    _getch();
//                    break;
//                }
//            }
//
//            hull.push_back(points[i]);
//            selectedDot.push_back(points[i]);
//            drawPoints();
//            for (size_t j = 1; j < selectedDot.size(); ++j) {
//                setlinecolor(LIGHTRED);
//                line(selectedDot[j - 1].x, selectedDot[j - 1].y, selectedDot[j].x, selectedDot[j].y);
//            }
//            _getch();
//        }
//
//        setlinecolor(LIGHTBLUE);
//        for (size_t i = 0; i < hull.size(); ++i) {
//            const Dot& a = hull[i];
//            const Dot& b = hull[(i + 1) % hull.size()];
//            line(a.x, a.y, b.x, b.y);
//        }
//        cout << "查找完成";
//        _getch();
//    }
//
//    void jarvisMarchStepwise() {
//        hull.clear();
//        int n = points.size();
//        if (n < 3) return;
//        int l = 0;
//        for (int i = 1; i < n; ++i)
//            if (points[i] < points[l])
//                l = i;
//        int p = l, q;
//        do {
//            hull.push_back(points[p]);
//            drawPoints();
//            setlinecolor(LIGHTRED);
//            for (size_t i = 1; i < hull.size(); ++i)
//                line(hull[i - 1].x, hull[i - 1].y, hull[i].x, hull[i].y);
//            _getch();
//            q = (p + 1) % n;
//            for (int i = 0; i < n; ++i) {
//                Vector v1(points[p], points[q]);
//                Vector v2(points[p], points[i]);
//                setlinecolor(YELLOW);
//                line(points[p].x, points[p].y, points[i].x, points[i].y);
//                _getch();
//                if (v1.cross(v2) < 0)
//                    q = i;
//            }
//            p = q;
//        } while (p != l);
//    }
//
//    void drawHullFinal(int color = LIGHTBLUE) const {
//        setlinecolor(color);
//        for (size_t i = 0; i < hull.size(); ++i) {
//            const Dot& a = hull[i];
//            const Dot& b = hull[(i + 1) % hull.size()];
//            line(a.x, a.y, b.x, b.y);
//        }
//    }
//};
//
//int main() {
//    initgraph(1600, 900);
//    setorigin(800, 450);
//    setaspectratio(1, -1);
//
//    int n;
//    cout << "输入点数：";
//    cin >> n;
//
//    ConvexHull ch(n);
//    ch.drawPoints();
//
//    cout << "选择算法：1. Graham  2. Jarvis\n";
//    int choice;
//    cin >> choice;
//
//    if (choice == 1) ch.grahamScanStepwise();
//    else ch.jarvisMarchStepwise();
//
//    ch.drawHullFinal();
//    _getch();
//    closegraph();
//    return 0;
//}