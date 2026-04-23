#include"ToaDo.h"
const double M_PI = 3.14159265358979323846;
#include<iostream>
#include<cmath>
using namespace std;

ToaDo::ToaDo() : fx(0), fy(0) {}

void ToaDo::Nhap() {
	cout << "Nhap x: "; cin >> fx;
	cout << " Nhap y: "; cin >> fy;
}

void ToaDo::Xuat() {
	cout << "(" << fx << ", " << fy << ")" << endl;
}

void ToaDo::TinhTien(float dx, float dy) {
	fx += dx;
	fy += dy;
}

void ToaDo::Quay(float goc) {
	float rad = goc * M_PI / 180.0;
	float fxcu = fx;
	fx = fxcu * cos(rad) - fy * sin(rad);
	fy = fxcu * sin(rad) + fy * cos(rad);
}

float ToaDo::getX() const { return fx; }
float ToaDo::getY() const { return fy; }

