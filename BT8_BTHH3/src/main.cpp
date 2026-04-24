#include "../include/NhanVienSX.h"
#include <bits/stdc++.h>
using namespace std;

int main(){
    NhanVienSX nv;
    nv.Nhap();
    cout << "Danh sach nhan vien" << endl;
    nv.Xuat();
    cout << "Nhan vien co luong thap nhat" << endl;
    nv.NVLuongThapNhat().Xuat();
    cout << endl;
    nv.TongLuong();
    cout << "Nhan vien lon tuoi nhat trong cac nhan vien" << endl;
    nv.LonTuoi().Xuat();
    cout << "Danh sach sap xep cac nhan vien dua tren luong" << endl;
    nv.TangDanLuong();
    nv.Xuat();
    return 0;
}

