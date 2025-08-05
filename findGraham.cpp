//#include "my_hardware.h"
////给定一组点，找到最小凸多边形把所有点包围 格雷厄姆扫描法
//#define MAXNUM 256
//typedef struct stack {
//    DOT arr[100];
//    int top;
//} stack;
//
//void initStack(stack& s) {
//    s.top = -1;
//}  
//void popStack(stack& s) {
//    s.top--;
//}
//void pushStack(stack& s, DOT& x) {
//    s.top++;
//    s.arr[s.top] = x;
//}
//
//int findCorner(DOT* arr, int lenth) {
//    int index = 0;
//    for (int i = 0; i < lenth; ++i) {
//        if (arr[i].y < arr[index].y || 
//            (arr[i].y == arr[index].y && arr[i].x < arr[index].x)) {
//            index = i;
//        }
//    }
//    return index;
//}
//double degreeArr[MAXNUM];
//void DOTSort(DOT* arr, int lenth) {//这两个数组的索引是对应的，交换同时进行
//    degreeArr[0] = 0;//起点角度设为0
//    for (int i = 1; i < lenth; ++i) {//计算相对偏转角度
//        double dy = arr[i].y - arr[0].y;
//        double dx = arr[i].x - arr[0].x;
//        degreeArr[i] = atan2(dy, dx);
//    }
//    for (int i = 1; i < lenth; ++i) {
//        for (int j = 1; j <= lenth - i - 1; ++j) {
//            if (degreeArr[j] > degreeArr[j + 1]) {
//                swap(arr[j], arr[j + 1]);
//                swap(degreeArr[j], degreeArr[j + 1]);
//            }
//        }
//    }
//}
//
//void renew(DOT* arr, int lenth) {
//    cleardevice();
//    setlinecolor(BLACK);
//    for (int i = 0; i < lenth; ++i) {
//        solidcircle(arr[i].x, arr[i].y, 2);//这是实心点
//    }
//}
//
//void renewEdge(DOT* arr, int lenth) {//画已经选择的点之间的线
//    for (int i = 0; i < lenth - 1; ++i) {
//        line(arr[i].x, arr[i].y, arr[i + 1].x, arr[i + 1].y);
//    }
//}
//
//DOT dotArr[MAXNUM];
//DOT selectedDot[MAXNUM];
//stack dotS;
//
//int main() {
//    srand(time(NULL));
//    initgraph(1600, 900);
//    setbkcolor(WHITE);
//    setfillstyle(BS_SOLID);
//    setfillcolor(GREEN); 
//    setorigin(800, 450);
//    setaspectratio(1, -1);
//    initStack(dotS);
//    int lenth;
//    cout << "输入点集数量：";
//    cin >> lenth;
//    for (int i = 0; i < lenth; ++i) {
//        dotArr[i] = creatDot();
//    }
//    int cornerIndex = findCorner(dotArr, lenth);
//    swap(dotArr[0], dotArr[cornerIndex]);//交换角落点到第一个
//    DOTSort(dotArr, lenth);//按照点到第一个点的角度从小到大排序
//    pushStack(dotS, dotArr[0]);
//    pushStack(dotS, dotArr[1]);
//    int selectedIndex = 0;
//    selectedDot[selectedIndex++] = dotArr[0];
//    selectedDot[selectedIndex++] = dotArr[1];
//    for (int i = 2; i < lenth; ++i) {
//        renew(dotArr, lenth);//清理屏幕，画出所有的点
//        //renewEdge(selectedDot, selectedIndex);//画出已经选择的边
//        renewEdge(dotS.arr, dotS.top + 1);//画出已经选择的边
//        while (dotS.top >= 0) {
//            DOT top = dotS.arr[dotS.top];
//            DOT nextTop = dotS.arr[dotS.top - 1];
//            VECTOR v1;
//            v1.start = nextTop;
//            v1.end = top;
//            //VECTOR v2 = { top, dotArr[i] };
//            VECTOR v2;
//            v2.start = top;
//            v2.end = dotArr[i];
//            setlinecolor(CYAN);
//            line(top.x, top.y, dotArr[i].x, dotArr[i].y);
//            if (detectDirect(v1, v2) != 1) {//非逆时针
//                cout << "回溯\n";
//                popStack(dotS);
//                selectedIndex--;
//                _getch();
//            }
//            else {
//                cout << "选择\n";
//                setlinecolor(LIGHTRED);
//                line(top.x, top.y, dotArr[i].x, dotArr[i].y);
//                _getch();
//                break;
//            }
//        }
//        pushStack(dotS, dotArr[i]);
//        selectedDot[selectedIndex++] = dotArr[i];
//        renew(dotArr, lenth);
//        renewEdge(selectedDot, selectedIndex);
//        _getch();
//    }
//    //最后画完整边界
//    setlinecolor(LIGHTBLUE);
//    for (int i = 0; i < dotS.top; ++i) {
//        line(dotS.arr[i].x, dotS.arr[i].y, dotS.arr[i + 1].x, dotS.arr[i + 1].y);
//    }
//    line(dotS.arr[dotS.top].x, dotS.arr[dotS.top].y, dotS.arr[0].x, dotS.arr[0].y);
//    cout << "查找完成";
//    _getch();
//    closegraph();
//    return 0;
//}
