//#include <graphics.h>		// 引用图形库头文件
//#include <conio.h>
//#include "my_hardware.h"
//	//// 初始化绘图窗口
//	//initgraph(640, 480);
//
//	//// 定义字符串缓冲区，并接收用户输入
//	//wchar_t s[10];
//	//InputBox(s, 10, L"请输入半径");
//
//	//// 将用户输入转换为数字
//	//int r = _wtoi(s);
//
//	//// 画圆
//	//circle(320, 240, r);
//
//	//// 按任意键退出
//	//_getch();
//	//closegraph();
//
//	//return 0;
////line(90, 90, 345, 345);画线段x1,y1,x2,y2
////circle(100, 100, 100);画圆x,y,r
////_getch();while(!press){};
//void reverse_direction() {
//	DOT dot0;
//	dot0.x = 0;
//	dot0.y = 0;
//	DOT dot1;
//	dot1.x = 400;
//	dot1.y = 400;
//	VECTOR vec1;
//	vec1.start = dot0;
//	vec1.end = dot1;
//
//	DOT dot2;
//	dot2.x = -300;
//	dot2.y = -300;
//	VECTOR vec2;
//	vec2.start = dot0;
//	vec2.end = dot2;
//	setlinecolor(RED);
//	my_draw_line(vec1);
//	setlinecolor(BLUE);
//	my_draw_line(vec2);
//	detectDirect(vec1, vec2);
//	_getch();
//}
//void same_direction() {
//	DOT dot0;
//	dot0.x = 0;
//	dot0.y = 0;
//	DOT dot1;
//	dot1.x = 400;
//	dot1.y = 400;
//	VECTOR vec1;
//	vec1.start = dot0;
//	vec1.end = dot1;
//
//	DOT dot2;
//	dot2.x = 300;
//	dot2.y = 300;
//	VECTOR vec2;
//	vec2.start = dot0;
//	vec2.end = dot2;
//	setlinecolor(RED);
//	my_draw_line(vec1);
//	setlinecolor(BLUE);
//	my_draw_line(vec2);
//	detectDirect(vec1, vec2);
//	_getch();
//}
//
//int main(){
//	srand(time(NULL));
//	initgraph(1600, 900);
//	setbkcolor(WHITE);
//	setorigin(800, 450);
//	setaspectratio(1, -1);
//	_getch();
//	same_direction();
//	cleardevice();
//	same_direction();
//	cleardevice();
//	reverse_direction();
//	cleardevice();
//	while(1) {//蓝线到红线的旋转方向
//		VECTOR vec1 = creatVector();
//		setlinecolor(BLUE);
//		my_draw_line(vec1);
//
//		VECTOR vec2 = creatVector();
//		setlinecolor(RED);
//		my_draw_line(vec2);
//
//		detectDirect(vec1, vec2);
//		_getch();
//		cleardevice();
//	}
//	return 0;
//}