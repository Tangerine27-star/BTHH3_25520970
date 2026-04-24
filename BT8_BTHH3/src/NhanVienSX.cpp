#include "../include/NhanVienSX.h"
#include "../include/ThongTinNV.h"
#include <bits/stdc++.h>
using namespace std;

void NhanVienSX::Nhap(){
    cout << "Nhap so luong nhan vien san xuat vao day : ";
    cin >> n;
    while( n < 0 || n > 1000){
        cout << "So luong nhan vien khong hop le. Nhap lai so luong nhan vien : ";
        cin >> n;
    }
    cin.ignore();
    for ( int i = 0; i < n; i++){
        int o = i;
        cout << "Nhap thong tin nhan vien " << o+1 << endl;
        a[i].Nhap();
    }
}

bool sosanh ( ThongTinNV x, ThongTinNV y){
    return x.getmnv() > y.getmnv();
}

void NhanVienSX::Xuat(){
    sort(a, a+n, sosanh);
    for( int i = 0; i < n; i++){
        a[i].Xuat();
    }
    cout << endl;
}

ThongTinNV NhanVienSX::NVLuongThapNhat(){
    ThongTinNV luong;
    luong = a[0];
    for ( int i = 0; i < n; i++){
        if (luong.getsosanpham()*luong.getdongia() > a[i].getsosanpham()*a[i].getdongia()){
            luong = a[i];
        }
    }
    return luong;
}

void NhanVienSX::TongLuong(){
     int t = 0;
     for ( int i = 0; i < n; i++){
        t += a[i].getsosanpham()*a[i].getdongia();
}
    cout << "Tong luong cua tat ca cac nhan vien la: " << t << endl;
}

ThongTinNV NhanVienSX::LonTuoi(){
   ThongTinNV tuoi = a[0];
    for (int i = 1; i < n; i++){
        if (a[i].getnam() < tuoi.getnam()){
            tuoi = a[i];
        }
        if (a[i].getnam() == tuoi.getnam()){
            if (a[i].getthang() < tuoi.getthang()){
                tuoi = a[i];
            }
            if (a[i].getthang() == tuoi.getthang()){
                if (a[i].getngay() < tuoi.getngay()){
                     tuoi = a[i];
                }
            }
        }
    }
    return tuoi;
}

bool tangdan ( ThongTinNV x, ThongTinNV y){
    return x.getsosanpham()*x.getdongia() > y.getsosanpham()*y.getdongia();
}

void NhanVienSX::TangDanLuong(){
    sort (a, a+n, tangdan);
}
