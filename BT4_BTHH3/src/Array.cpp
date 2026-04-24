#include "../include/Array.h"
#include "../include/PhanTu.h"
#include <bits/stdc++.h>
using namespace std;

void Array::Nhap(){
    cout << "Nhap so luong phan tu co trong danh sach vao day ";
    cin >> n;
    while (n < 1 || n > 1000){
        cout << "So luong phan tu khong hop le( n > 1 hoac n < 1000) : ";
        cin >> n;
    }
    cout << "Nhap cac phan tu co trong danh sach ";
    for ( int i = 0; i < n; i++){
        a[i].Nhap();
    }
}

void Array::Xuat(){
    for ( int i = 0; i < n; i++){
        a[i].Xuat();
    }
}

void Array::Dem(){
    int x;
    int t = 0;
    cout << "Nhap gia tri x muon tim vao day: ";
    cin >> x;
    for ( int i = 0 ; i < n; i++){
        if (a[i].getphantu() == x){
            t++;
        }
    }
    cout << " So luong gia tri x co trong danh sach la " << t;
}

bool Array::KiemTraTangDan(){
    PhanTu pt;
    pt = a[0];
    for ( int i = 1 ; i < n ; i++){
        if ( pt.getphantu() < a[i].getphantu()){
            pt = a[i];
        }
        else { return false;}
    }
    return true;
}

bool ktrle(int a){
    int n = a%2;
    if ( n == 0 ){
        return false;
    }
    return true;
}

PhanTu Array::NhoNhat(){
    PhanTu nt;
    nt = a[0];
    for ( int i = 0; i < n; i++){
        if (ktrle(a[i].getphantu())){
        if (ktrle(nt.getphantu())){
            if (nt.getphantu() >  a[i].getphantu()){
                nt = a[i];
            }
            }
        else { nt = a[i]; }
        }
    }
    return nt;
}

bool ktr(int a){
    if (a < 2){ return false;}
    if ( a == 2){ return true;}
    for ( int i = 3; i < a; i++){
        if ( a%i == 0){
            return false;
        }
    }
    return true;
}

PhanTu Array::SoNguyenToLonNhat(){
    PhanTu nt;
    for ( int i = 0; i < n; i++){
        if (ktr(a[i].getphantu())){
        if (ktr(nt.getphantu())){
            if (nt.getphantu() <  a[i].getphantu()){
                nt = a[i];
            }

            }
        else { nt = a[i]; }
        }
    }
    return nt;
}

bool sosanh ( PhanTu x, PhanTu y){
    return x.getphantu() < y.getphantu();
}

bool sosanh1 ( PhanTu x, PhanTu y){
    return x.getphantu() > y.getphantu();
}

void Array::TangDan(){
     sort (a, a + n, sosanh);

}

void Array::GiamDan(){
     sort (a, a + n, sosanh1);

}
