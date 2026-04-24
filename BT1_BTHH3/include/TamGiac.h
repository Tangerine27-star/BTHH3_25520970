#ifndef TAMGIAC_H
#define TAMGIAC_H
#include "../include/Diem.h"

class TamGiac
{
private:
    Diem a, b, c;
public:
    void Nhap();
    void Xuat();
    bool HopLe();
    void KiemTraLoaiTamGiac();
    void ChuVi();
    void DienTich();
    void TinhTien(float n, float m);
    void Quay(float goc);
    void PhongTo(float k);
    void ThuNho(float l);

};

#endif // TAMGIAC_H
