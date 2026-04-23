#include "cDaGiac.h"
#include <iostream>
using namespace std;

cDaGiac::cDaGiac() : n(0), vertices(nullptr) {}

cDaGiac::~cDaGiac() {
    if (vertices != nullptr) {
        delete[] vertices;
    }
}

void cDaGiac::Nhap() {
    do {
        cout << "Nhap so dinh cua da giac (n > 2): ";
        cin >> n;
    } while (n <= 2);

    vertices = new ToaDo[n];
    for (int i = 0; i < n; i++) {
        cout << "Nhap dinh " << i + 1 << ":" << endl;
        vertices[i].Nhap(); 
    }
}

void cDaGiac::Xuat() {
    cout << "Toa do cac dinh: ";
    for (int i = 0; i < n; i++) {
        vertices[i].Xuat(); 
        cout << " ";
    }
    cout << endl;
}

void cDaGiac::TinhTien(float dx, float dy) {
    for (int i = 0; i < n; i++) {
        vertices[i].TinhTien(dx, dy); 
    }
}

void cDaGiac::Quay(float goc) {
    for (int i = 0; i < n; i++) {
        vertices[i].Quay(goc); 
    }
}

void cDaGiac::PhongTo(float k) {
    for (int i = 0; i < n; i++) {
        float newX = vertices[i].getX() * k;
        float newY = vertices[i].getY() * k;
        vertices[i].TinhTien(newX - vertices[i].getX(), newY - vertices[i].getY());
    }
}

void cDaGiac::ThuNho(float k) {
    if (k != 0) PhongTo(1.0f / k);
}