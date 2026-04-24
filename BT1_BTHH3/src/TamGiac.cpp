#include "../include/TamGiac.h"
#include "../include/Diem.h"
#include <bits/stdc++.h>
#include <cmath>
using namespace std;

void TamGiac::Nhap(){
    cout << "Nhap 3 diem toa do x,y cua tam giac vao day: " << endl;
    cout << "Nhap toa do diem A : "; a.Nhap();
    cout << "Nhap toa do diem B : "; b.Nhap();
    cout << "Nhap toa do diem C : "; c.Nhap();
}

float DoDaiCanh ( Diem a, Diem b){
    return sqrt(pow(b.getx()-a.getx(),2) + pow(b.gety()-a.gety(),2));
}

bool TamGiac::HopLe(){
    float S = a.getx()*(b.gety() - c.gety()) + b.getx()*(c.gety() - a.gety()) + c.getx()*(a.gety() - b.gety());
    if (fabs(S) > 1e-9) {
        return true;
}
    return false;
}

void TamGiac::Xuat(){
    cout << "Toa do cac diem a,b,c trong tam giac" << endl;
    cout << "A("; a.Xuat(); cout << ")  ";
    cout << "B("; b.Xuat(); cout << ")  ";
    cout << "C("; c.Xuat(); cout << ") ";
    cout << endl;
}

void TamGiac::KiemTraLoaiTamGiac(){
    float ab = DoDaiCanh (a,b);
    float ac = DoDaiCanh (a,c);
    float bc = DoDaiCanh (b,c);
    if (abs(ab - bc) < 1e-6 && abs(bc - ac) < 1e-6){
        cout << "Ba diem da cho tao ra tam giac deu" << endl;
        return;
    }
    if (( ab == ac || ab == bc || ac == bc ) && ( ab*ab + ac*ac == bc*bc || ab*ab == ac*ac + bc*bc || ab*ab +  bc*bc == ac*ac ))
        cout << "Ba diem da cho tao ra tam giac vuong can";
     if ( ab == ac || ab == bc || ac == bc ){
        cout << "Ba diem da cho tao ra tam giac can" << endl;
        return;
    }
     if ( ab*ab + ac*ac == bc*bc || ab*ab == ac*ac + bc*bc || ab*ab +  bc*bc == ac*ac ){
        cout << "Ba diem da cho tao ra tam giac vuong" << endl;
        return;
    }
    cout << "Ba diem da cho tao thanh tam giac thuong" << endl;
}

void TamGiac::ChuVi(){
    float ab = DoDaiCanh (a,b);
    float ac = DoDaiCanh (a,c);
    float bc = DoDaiCanh (b,c);
    cout << "Chu vi tam giac la : " << ab + ac + bc << endl;
}

void TamGiac::DienTich(){
    float ab = DoDaiCanh (a,b);
    float ac = DoDaiCanh (a,c);
    float bc = DoDaiCanh (b,c);
    float ncv = (ab + ac + bc)/2;
    float dt = sqrt(ncv*(ncv-ab)*(ncv-bc)*(ncv-ac));
    cout << "Dien tich tam giac la " << dt << endl;
}

void TamGiac::TinhTien(float n, float m){
    float x1, x2, x3, y1, y2, y3;
    x1 = a.getx() + n; y1 = a.gety() + m;
    x2 = b.getx() + n; y2 = b.gety() + m;
    x3 = c.getx() + n; y3 = c.gety() + m;
    cout << "Toa do ba diem tam giac sau khi tinh tien" << endl;
    cout << "A(" << x1 << "," << y1 << ")  ";
    cout << "B(" << x2 << "," << y2 << ")  ";
    cout << "C(" << x3 << "," << y3 << ")  ";
}

void TamGiac::Quay(float goc){
    if (goc > 360 || goc < 0){
        cout << "Khong the quay tam giac";
        return;
    }
    float rad = goc * 3.141592653589793 / 180;
    float tamx = (a.getx() + b.getx() + c.getx())/3;
    float tamy = (a.gety() + b.gety() + c.gety())/3;
    auto quayDiem = [&](Diem P) {
        float x = P.getx() - tamx;
        float y = P.gety() - tamy;
        float xnew = x * cos(rad) - y * sin(rad);
        float ynew = x * sin(rad) + y * cos(rad);
        if (xnew < 1e-5) xnew = 0;
        if (ynew < 1e-5) ynew = 0;
        cout << "(" << xnew + tamx << ", " << ynew + tamy << ")  ";
    };
    cout << "Toa do 3 diem tam giac sau khi quay :  ";
    quayDiem(a);
    quayDiem(b);
    quayDiem(c);
}

void TamGiac::PhongTo(float k){
    if ( k <= 1 ){
        cout << "Khong the phong to tam giac";
        return;
    }
    float tamx = (a.getx() + b.getx() + c.getx())/3;
    float tamy = (a.gety() + b.gety() + c.gety())/3;
    float x1, x2, x3, y1, y2, y3;
    x1 = a.getx() + k * (a.getx() - tamx ) ; y1 = a.gety() + k * (a.gety() - tamy );
    x2 = b.getx() + k * (b.getx() - tamx ); y2 = b.gety() + k * (b.gety() - tamy );
    x3 = c.getx() + k * (c.getx() - tamx ); y3 = c.gety() + k * (c.gety() - tamy );
    cout << "Toa do ba diem tam giac sau khi phong to" << endl;
    cout << "A(" << x1 << "," << y1 << ")  ";
    cout << "B(" << x2 << "," << y2 << ")  ";
    cout << "C(" << x3 << "," << y3 << ")  ";

}

void TamGiac::ThuNho(float l){
    if ( l == 0 || l >= 1){
        cout << "Khong the thu nho tam giac";
        return;
    }
    float tamx = (a.getx() + b.getx() + c.getx())/3;
    float tamy = (a.gety() + b.gety() + c.gety())/3;
    float x1, x2, x3, y1, y2, y3;
    x1 = a.getx() + l * (a.getx() - tamx ) ; y1 = a.gety() + l * (a.gety() - tamy );
    x2 = b.getx() + l * (b.getx() - tamx ); y2 = b.gety() + l * (b.gety() - tamy );
    x3 = c.getx() + l * (c.getx() - tamx ); y3 = c.gety() + l * (c.gety() - tamy );
    cout << "Toa do ba diem tam giac sau khi thu nho" << endl;
    cout << "A(" << x1 << "," << y1 << ")  ";
    cout << "B(" << x2 << "," << y2 << ")  ";
    cout << "C(" << x3 << "," << y3 << ")  ";
}
