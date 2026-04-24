#include "../include/DaThuc.h"
#include "../include/HeSo.h"
#include <cmath>
#include <iostream>
using namespace std;

bool HopLe(HeSo a[], int n){
    if (n < 0 ){ return false;}
    for ( int i = 0; i < n; i ++){
        if ( a[i].getheso() != 0 ) return true;
    }
    return false;
}

void DaThuc::Nhap(){
    cout << "Nhap bac cua da thuc vao day: ";
    cin >> bac;
    while(bac < 0 || bac > 1000){cout << "Bac cua da thuc cho khong hop le! Nhap lai bac cua da thuc vao day: ";
    cin >> bac;}
    for ( int i = 0; i <= bac; i++){
    cout << "Nhap he so bac " << i << " : ";
        a[i].Nhap();
    }
    cout << endl;
}

void DaThuc::Xuat(){
    if (!HopLe(a,bac)){ cout << 0 << endl; return;}
    int n = bac;
    for ( int i = bac; i >= 0 ; i--){
       a[i].Xuat(i,n);
    if (a[i].getheso() == 0){
        n -= 1;
    }
    }
    cout << endl;
}

void DaThuc::GiaTri(double x){
    if (!HopLe(a,bac)){ cout << 0 << endl; return;}
    double gt = 0;
     for ( int i = 0; i <= bac; i++){
        gt += pow(x,i) * a[i].getheso();
    }
    cout << gt << endl;
}

DaThuc DaThuc::Cong(const DaThuc& b){
   DaThuc kq;
    kq.bac = max(this->bac, b.bac);
    for (int i = 0; i <= kq.bac; i++) {
        double hesoa = (i <= this->bac) ? this->a[i].getheso() : 0;
        double hesob = (i <= b.bac) ? b.a[i].getheso() : 0;
        kq.a[i].setheso(hesoa + hesob);
    }
    return kq;
}

DaThuc DaThuc::Tru(const DaThuc& b){
    DaThuc kq;
    kq.bac = max(this->bac, b.bac);
    for (int i = 0; i <= kq.bac; i++) {
        double hesoa = (i <= this->bac) ? this->a[i].getheso() : 0;
        double hesob = (i <= b.bac) ? b.a[i].getheso() : 0;
        kq.a[i].setheso(hesoa - hesob);
    }
    return kq;
}


