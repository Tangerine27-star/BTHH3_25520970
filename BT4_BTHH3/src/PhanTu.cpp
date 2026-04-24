#include "../include/PhanTu.h"
#include <iostream>
using namespace std;

void PhanTu::Nhap(){
    cin >> phantu;
}

void PhanTu::Xuat(){
    cout << phantu << " ";
}

int PhanTu::getphantu(){
    return phantu;
}

void PhanTu::setphantu(int a){
    a = phantu;
}

