#include "../include/DaThuc.h"
#include <iostream>
using namespace std;

int main(){
    DaThuc a,b,t,h;
    a.Nhap();
    b.Nhap();
    cout << "Da thuc dau tien la: ";
    a.Xuat();
    cout << "Da thuc thu hai la: ";
    b.Xuat();
    double x;
    cout << "Nhap gia tri cua x vao day: ";
    cin >> x;
    cin.ignore();
    cout << "Gia tri cua da thuc thu nhat sau khi nhan x = " << x << " : ";
    a.GiaTri(x);
    cout << "Gia tri cua da thuc thu hai sau khi nhan x = " << x << " : ";
    b.GiaTri(x);;
    t = a.Cong(b);
    cout << endl;
    cout << "Ket qua 2 da thuc cong nhau : ";
    t.Xuat();
    h = a.Tru(b);
    cout << "Ket qua 2 da thuc tru nhau : ";
    h.Xuat();
}
