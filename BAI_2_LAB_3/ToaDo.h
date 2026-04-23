#include<iostream>
using namespace std;

#ifndef TOADO_H
#define TOADO_H

class ToaDo {
private:
	float fx, fy;
public:
	ToaDo();
	void Nhap();
	void Xuat();
	void TinhTien(float dx, float dy);
	void Quay(float goc);
	void PhongTo(float k);
	void ThuNho(float k);
	float getX() const;
	float getY() const;
};

#endif

