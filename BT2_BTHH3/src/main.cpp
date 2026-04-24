#include <iostream>
#include "../include/DaGiac.h"
using namespace std;
int main() {
    DaGiac D;
    float x, y, t ,k ,goc;
    D.Nhap();
    cout << "Nhap lan luot toa do x va y de tinh tien tam giac: ";
    cin >> x >> y;
    cout << "Nhap so lan phong to k(Khac 0): ";
    cin >> k;
    if (k == 0) {
        cout << "He so phong to da nhap khong hop le (Khac 0)";
        return 0;
    }
    cout << "Nhap so lan thu nho t(Khac 0): ";
    cin >> t;
    if (t == 0) {
        cout << "He so thu nho da nhap khong hop le (Khac 0)";
        return 0;
    }
    cout << "Nhap goc quay da giac: ";
    cin >> goc;
    D.Xuat();
    D.KiemTra();
    D.ChuVi();
    D.DienTich();
    D.Quay(goc);
    D.TinhTien(x, y);
    D.PhongTo(k);
    D.ThuNho(t);
    return 0;
}
