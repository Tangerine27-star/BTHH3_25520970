#include "../include/Diem.h"
using namespace std;

void Diem::Nhap() {
    cin >> dx >> dy;
}

void Diem::Xuat() {
    cout << "(" << dx << ";" << dy << ")";
}


float Diem::getX() {
    return dx;
}

float Diem::getY() {
    return dy;
}
