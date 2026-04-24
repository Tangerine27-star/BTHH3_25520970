#ifndef THONGTINNV_H
#define THONGTINNV_H
#include <bits/stdc++.h>
using namespace std;
class ThongTinNV
{
private:
    int mnv, ngay, thang, nam, sosanpham;
    double dongia;
    string hoten;
public:
    void Nhap();
    void Xuat();

    ThongTinNV();

    int getmnv();
    int getngay();
    int getthang();
    int getnam();
    int getsosanpham();
    double getdongia();
    string gethoten();

    void setmnv(int a);
    void setngay(int a);
    void setthang(int a);
    void setnam(int a);
    void setsosanpham(int a);
    void setdongia(double a);
    void sethoten(string a);

};

#endif // THONGTINNV_H
