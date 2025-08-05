//#include "my_hardware.h"
////bool isCross(VECTOR v1, VECTOR v2) {
////
////}
//void test1(VECTOR& vec1, VECTOR& vec2) {//相同起点的情况
//	vec1 = creatVector();
//	setlinecolor(BLUE);
//	my_draw_line(vec1);
//
//	vec2 = creatVector();
//	setlinecolor(RED);
//	vec2.start = vec1.start;
//	my_draw_line(vec2);
//}
//void test2(VECTOR& vec1, VECTOR& vec2) {//共线但是不相交
//	//在线段上面随机取4个点分别当作两个向量的起点终点
//	vec1.start.x = my_rand(-800, 800);
//	vec1.start.y = vec1.start.x/2;
//	vec1.end.x = my_rand(-800, 800);
//	vec1.end.y = vec1.end.x/2;
//	vec2.start.x = my_rand(-800, 800);
//	vec2.start.y = vec2.start.x/2;
//	vec2.end.x = my_rand(-800, 800);
//	vec2.end.y = vec2.end.x/2;
//	setlinecolor(BLUE);
//	my_draw_line(vec1);
//	setlinecolor(RED);
//	my_draw_line(vec2);
//}
//int main() {//判断两条线段是否相交
//	srand(time(NULL));
//	initgraph(1600, 900);
//	setbkcolor(WHITE);
//	setorigin(800, 450);
//	setaspectratio(1, -1);
//	int state;
//	cout << "测试方式：1随机 2相同起点 3共线";
//	cin >> state;
//	VECTOR vec1;
//	VECTOR vec2;
//	while (1) {
//		switch (state) {
//			case 1:
//			{
//				vec1 = creatVector();//随机
//				setlinecolor(BLUE);
//				my_draw_line(vec1);
//				vec2 = creatVector();
//				setlinecolor(RED);
//				my_draw_line(vec2);
//			}break;
//			case 2: 
//			{
//				test1(vec1, vec2);
//			}break;
//			case 3:
//			{
//				test2(vec1, vec2);
//			}break;
//		}
//		_getch();
//		VECTOR v3, v4;
//		v3.start = vec1.start;
//		v3.end = vec2.start;
//		v4.start = vec1.start;
//		v4.end = vec2.end;
//		setlinecolor(GREEN);
//		my_draw_line(v3);
//		int flag1 = detectDirect(vec1, v3);
//		_getch();
//		my_draw_line(v4);
//		int flag2 = detectDirect(vec1, v4);
//		_getch();
//		if (flag1 >= 3) {//实际上是线段共线情况
//			if (!isOver(vec1,vec2)) {//在x轴上的投影没有重合部分
//				cout << "共线不相交" << endl;
//				_getch();
//				cleardevice();
//			}
//			else {
//				cout << "共线相交" << endl;
//				_getch();
//				cleardevice();
//			}
//			continue;
//		}
//		if (flag1 == flag2) {//在同一侧
//			cout << "不相交" << endl;
//			_getch();
//		}
//		else {
//			cout << "按下继续判断" << endl;
//			_getch();
//			VECTOR v5, v6;
//			v5.start = vec2.start;
//			v5.end = vec1.start;
//			v6.start = vec2.start;
//			v6.end = vec1.end;
//			setlinecolor(MAGENTA);
//			my_draw_line(v5);
//			int flag1 = detectDirect(vec2, v5);
//			_getch();
//			my_draw_line(v6);
//			int flag2 = detectDirect(vec2, v6);
//			_getch();
//			if (flag1 == flag2) {//再判断一次
//				cout << "不相交" << endl;
//				_getch();
//			}
//			else {
//				cout << "相交" << endl;
//				_getch();
//			}
//		}
//		cleardevice();
//	}
//}