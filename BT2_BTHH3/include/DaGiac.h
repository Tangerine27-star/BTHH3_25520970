#include <iostream>
#include "../include/Diem.h"
using namespace std;
class DaGiac{
private:
    long long n;
    Diem* DanhSach;
public:
    DaGiac();
    ~DaGiac();
    void Nhap();
    void Xuat();
    void KiemTra();
    void ChuVi();
    void DienTich();
    void Quay(float goc);
    void TinhTien(float x, float y);
    void PhongTo(float k);
    void ThuNho(float k);
};
