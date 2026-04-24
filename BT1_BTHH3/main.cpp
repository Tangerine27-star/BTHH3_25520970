#include <bits/stdc++.h>
#include "../include/TamGiac.h"
using namespace std;

int main (){
    float a, b, c, d, e;
    TamGiac tm;
    tm.Nhap();
    if (!tm.HopLe()){
        cout << "Ba diem toa do da cho khong tao thanh tam giac";
        return 0;
    }
    tm.Xuat();
    tm.KiemTraLoaiTamGiac();
    tm.ChuVi();
    tm.DienTich();
    cout << "Tinh tien tam giac: ";
    cin >> a >> b;
    tm.TinhTien(a,b);
    cout << endl;
    cout << "Goc de quay tam giac: ";
    cin >> c;
    tm.Quay(c);
    cout << endl;
    cout << "Phong to tam giac: ";
    cin >> d;
    cin.ignore();
    tm.PhongTo(d);
    cout << endl;
    cout << "Thu nho tam giac (cho so nho hon 1): ";
    cin >> e;
    tm.ThuNho(e);
    return 0;
}
