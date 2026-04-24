#ifndef NHANVIENSX_H
#define NHANVIENSX_H
#include "../include/ThongTinNV.h"

class NhanVienSX
{
private:
    ThongTinNV a[1000];
    int n;
public:
    NhanVienSX(){
        n = 0;
    }
    void Nhap();
    void Xuat();
    ThongTinNV NVLuongThapNhat();
    void TongLuong();
    ThongTinNV LonTuoi();
    void TangDanLuong();
};

#endif // NHANVIENSX_H
