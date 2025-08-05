//#include <stdlib.h>
//#include <graphics.h>
//#include <windows.h>
//#include <conio.h>
//#include <time.h>
//
//#define ROW 6
//#define COL 9
//#define MAX_PATH 100
//typedef struct {
//    int x, y;
//} Point;
//
//int map[ROW][COL];      //0: 未访问，1: 已访问，-1: 障碍
//Point path[MAX_PATH];   //存储路径
//int pathLen = 0;
//int repeatLimit = 5;    //最多允许重复走5个格子
//
//void generateObstacle() {//测试：添加障碍
//    int dir = rand() % 2; // 0: 横向，1: 纵向
//    int x, y;
//    if (dir == 0) {//横向
//        x = rand() % ROW;
//        y = rand() % (COL - 2);
//        for (int i = 0; i < 3; ++i)
//            map[x][y + i] = -1;
//    }
//    else { // 纵向
//        x = rand() % (ROW - 2);
//        y = rand() % COL;
//        for (int i = 0; i < 3; ++i)
//            map[x + i][y] = -1;
//    }
//}
//int dx[4] = { 0, 1, 0, -1 };
//int dy[4] = { 1, 0, -1, 0 };
//int repeatUsed = 0;
//
//int isValid(int x, int y) {//障碍或者超过范围
//    return x >= 0 && x < ROW && y >= 0 && y < COL && map[x][y] != -1;
//}
//
//Point point(int x, int y) {//构造函数
//    Point* temp = new Point;
//    temp->x = x;
//    temp->y = y;
//    return *temp;
//}
//
//int dfs(int x, int y) {//遍历算法
//    if (pathLen >= ROW * COL - 3 + repeatLimit)
//        return 1;
//
//    path[pathLen++] = point(x, y);
//
//    map[x][y]++;
//    if (map[x][y] >= 2)
//        repeatUsed++;
//
//    for (int d = 0; d < 4; ++d) {
//        int nx = x + dx[d], ny = y + dy[d];
//        if (isValid(nx, ny)) {
//            if (map[nx][ny] < 2 && repeatUsed <= repeatLimit) {
//                if (dfs(nx, ny))
//                    return 1;
//            }
//        }
//    }
//
//    // 回溯
//    pathLen--;
//    if (map[x][y] == 2)
//        repeatUsed--;
//    map[x][y]--;
//    return 0;
//}
//
//void drawGrid() {
//    setlinecolor(BLACK);
//    for (int i = 0; i <= ROW; ++i)
//        line(50, 50 + i * 50, 50 + COL * 50, 50 + i * 50);
//    for (int j = 0; j <= COL; ++j)
//        line(50 + j * 50, 50, 50 + j * 50, 50 + ROW * 50);
//}
//
//void drawMap() {
//    for (int i = 0; i < ROW; ++i) {
//        for (int j = 0; j < COL; ++j) {
//            int x = 50 + j * 50, y = 50 + i * 50;
//            if (map[i][j] == -1) {
//                setfillcolor(RED);
//                solidrectangle(x + 2, y + 2, x + 48, y + 48);
//            }
//        }
//    }
//}
//
//void drawPath() {
//    for (int i = 0; i < pathLen; ++i) {
//        int x = 50 + path[i].y * 50 + 25;
//        int y = 50 + path[i].x * 50 + 25;
//        setfillcolor(BLUE);
//        solidcircle(x, y, 8);
//        if (i > 0) {
//            int x2 = 50 + path[i - 1].y * 50 + 25;
//            int y2 = 50 + path[i - 1].x * 50 + 25;
//            setlinecolor(YELLOW);
//            line(x, y, x2, y2);
//        }
//    }
//}
//void clearMap() {
//    pathLen = 0;
//    for (int i = 0; i < ROW; ++i)
//        for (int j = 0; j < COL; ++j)
//            map[i][j] = 0;
//}
//
//int main() {
//    initgraph(600, 400);
//    srand((unsigned)time(NULL));
//
//    while (1) {
//        clearMap();
//        generateObstacle();
//        dfs(5, 8);  //从右下出发
//
//        drawGrid();
//        drawMap();
//        drawPath();
//        _getch();
//        cleardevice();  
//        _getch();
//    }
//
//    closegraph();
//    return 0;
//}