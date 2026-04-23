#include "cDaGiac.h"
#include <iostream>
using namespace std;

int main() {
    cDaGiac dg;

    cout << " NHAP DA GIAC " << endl;
    dg.Nhap();
    dg.Xuat();

    cout << " TINH TIEN " << endl;
    float dx, dy, goc, k;
    cout << "Nhap dx: "; cin >> dx;
    cout << "Nhap dy: "; cin >> dy;
    dg.TinhTien(dx, dy);
    dg.Xuat();
    cout << "Nhap goc: "; cin >> goc;
    cout << "QUAY " << endl;
    dg.Quay(goc);
    dg.Xuat();
    cout << "Nhap he so: "; cin >> k;
    cout << " PHONG TO " << endl;
    dg.PhongTo(k);
    dg.Xuat();

    return 0;
}