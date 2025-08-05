#pragma once
#include<stdlib.h>
#include<ctime>
#include<iostream>
#include<math.h>//用来画更好看的箭头，graham排序角度
#include <graphics.h>
#include <conio.h>
#define pi 3.141593
using namespace std;
typedef struct DOT {
	double x,y;
};
typedef struct VECTOR {
	DOT start,end;
};

void my_draw_line(VECTOR v) {
	line(v.start.x, v.start.y, v.end.x, v.end.y);
	double degree = atan2((v.end.y - v.start.y) , (v.end.x - v.start.x));
	double sinArrow1 = sin(pi / 3 - degree);
	double cosArrow1 = cos(pi / 3 - degree);
	double sinArrow2 = sin(degree - pi / 6);
	double cosArrow2 = cos(degree - pi / 6);
	double x1 = v.end.x - 15 * sinArrow1;
	double y1 = v.end.y - 15 * cosArrow1;
	double x2 = v.end.x - 15 * cosArrow2;
	double y2 = v.end.y - 15 * sinArrow2;
	line(v.end.x, v.end.y, x1, y1);
	line(v.end.x, v.end.y, x2, y2);
}
int my_rand(int min, int max) {
	return rand() % (max - min + 1) + min;
}
double modulus(double line1clmn1, double line1clmn2, double line2clmn1, double line2clmn2) {//二阶行列式的计算
	return line1clmn1 * line2clmn2 - line2clmn1 * line1clmn2;
}
double dotProduct(VECTOR vector1, VECTOR vector2) {//点乘
	double x1 = vector1.end.x - vector1.start.x;
	double y1 = vector1.end.y - vector1.start.y;
	double x2 = vector2.end.x - vector2.start.x;
	double y2 = vector2.end.y - vector2.start.y;

	return x1 * x2 + y1 * y2;
}
double crossProduct(VECTOR vector1, VECTOR vector2) {//叉乘
	double x1 = vector1.end.x - vector1.start.x;
	double y1 = vector1.end.y - vector1.start.y;
	double x2 = vector2.end.x - vector2.start.x;
	double y2 = vector2.end.y - vector2.start.y;

	return modulus(x1, x2, y1, y2);
}

int detectDirect(VECTOR vector1, VECTOR vector2) {
	double x1 = vector1.end.x - vector1.start.x;
	double y1 = vector1.end.y - vector1.start.y;
	double x2 = vector2.end.x - vector2.start.x;
	double y2 = vector2.end.y - vector2.start.y;//全部移动到原点后进行判断
	double res = modulus(x1, x2, y1, y2);

	if (res > 0) {
		cout << "逆时针";
		return 1;//逆时针旋转
	}
	else if (res < 0) {
		cout << "顺时针";
		return 2;//顺时针旋转
	}
	else {//等于0是共线状态
		if ((vector1.end.x - vector1.start.x) * (vector2.end.x - vector1.start.x) > 0) {
			cout << "同方向的共线" << endl;
			return 3;//相同方向的共线
		}
		else if ((vector1.end.x - vector1.start.x) * (vector2.end.x - vector1.start.x) < 0) {
			cout << "反方向的共线" << endl;
			return 4;//相反方向的共线
		}
		else {
			cout << "相同的起点" << endl;
			return 5;
		}
	}
}

VECTOR creatVector() {
	double x1 = my_rand(-8000, 8000) / 10.0;
	cout << x1 << " ";
	double y1 = my_rand(-4500, 4500) / 10.0;
	cout << y1 << " ";
	DOT dot1;
	dot1.x = x1;
	dot1.y = y1;
	double x2 = my_rand(-8000, 8000) / 10.0;
	cout << x2 << " ";
	double y2 = my_rand(-4500, 4500) / 10.0;
	cout << y2 << " " << endl;
	DOT dot2;
	dot2.x = x2;
	dot2.y = y2;
	VECTOR vec1;
	vec1.start = dot1;
	vec1.end = dot2;
	return vec1;
}

DOT creatDot() {
	double x1 = my_rand(-8000, 8000) / 10.0;
	//cout << x1 << " ";
	double y1 = my_rand(-4500, 4500) / 10.0;
	//cout << y1 << " ";
	DOT dot1;
	dot1.x = x1;
	dot1.y = y1;
	return dot1;
}

bool isOver(VECTOR v1, VECTOR v2) {
	double max1 = max(v1.end.x, v1.start.x);
	double max2 = max(v2.end.x, v2.start.x);
	double min1 = min(v1.end.x, v1.start.x);
	double min2 = min(v2.end.x, v2.start.x);
	if (!((min1 > max2) || (min2 > max1))) {
		return true;
	}
	else {
		return false;
	}
}