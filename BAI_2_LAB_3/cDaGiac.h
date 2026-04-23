#ifndef CDAGIAC_H
#define CDAGIAC_H
#include "ToaDo.h"

class cDaGiac {
private:
    int n;           
    ToaDo* vertices; 
public:
    cDaGiac();
    ~cDaGiac();      
    void Nhap();
    void Xuat();
    void TinhTien(float dx, float dy);
    void Quay(float goc);
    void PhongTo(float k);
    void ThuNho(float k);
};
#endif
