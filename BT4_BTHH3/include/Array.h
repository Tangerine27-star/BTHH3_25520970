#ifndef ARRAY_H
#define ARRAY_H
#include "../include/PhanTu.h"
#include <iostream>
using namespace std;

class Array
{
private:
    PhanTu a[1000];
    int n;
public:
    void Nhap();
    void Xuat();
    void Dem();
    bool KiemTraTangDan();
    PhanTu NhoNhat();
    PhanTu SoNguyenToLonNhat();
    void TangDan();
    void GiamDan();

};

#endif // ARRAY_H
