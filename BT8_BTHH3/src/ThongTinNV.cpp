#include "../include/ThongTinNV.h"
#include <bits/stdc++.h>
using namespace std;

void ThongTinNV::Nhap(){
    char d, d1;
    cout << "Ho va ten nhan vien : "; getline(cin , hoten);
    cout << "Ma nhan vien : "; cin >> mnv;
    cout << "Ngay thang nam sinh : "; cin >> ngay >> d >> thang >> d1 >> nam;
    cout << "So san pham lam duoc : "; cin >> sosanpham;
    cout << "Don gia cua moi san pham lam duoc : "; cin >> dongia;
    cin.ignore();
}

void ThongTinNV::Xuat(){
    cout << mnv << " | " << hoten << " | " << ngay << "/" << thang << "/" << nam
    << " | " << sosanpham << " san pham" << " | " << dongia << "k cho moi san pham";
    cout << endl;
}

ThongTinNV::ThongTinNV(){
    mnv = 0;
    ngay = 0;
    thang = 0;
    nam = 0;
    sosanpham = 0;
    dongia = 0;
    hoten = "";
}
 int ThongTinNV::getmnv(){
     return mnv;
 }
int ThongTinNV::getngay(){
    return ngay;
}
int ThongTinNV::getthang(){
    return thang;
}
int ThongTinNV::getnam(){
    return nam;
}
int ThongTinNV::getsosanpham(){
    return sosanpham;
}
double ThongTinNV::getdongia(){
    return dongia;
}
string ThongTinNV::gethoten(){
    return hoten;
}

void ThongTinNV::setmnv(int a){
    a = mnv;
}
void ThongTinNV::setngay(int a){
    a = ngay;
}
void ThongTinNV::setthang(int a){
    a = thang;
}
void ThongTinNV::setnam(int a){
    a = nam;
}
void ThongTinNV::setsosanpham(int a){
    a = sosanpham;
}
void ThongTinNV::setdongia(double a){
    a = dongia;
}
void ThongTinNV::sethoten(string a){
    a = hoten;
}
