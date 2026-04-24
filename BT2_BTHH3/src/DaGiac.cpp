#include "../include/DaGiac.h"
#include "../include/Diem.h"
#include <algorithm>
#include <cmath>
using namespace std;

DaGiac::DaGiac(){
    n = 0;
    DanhSach = NULL;
}

DaGiac::~DaGiac(){
    delete[] DanhSach;
}

float DoDaiCanh(Diem P, Diem Q) {
    return sqrt(pow(P.getX() - Q.getX(), 2) + pow(P.getY() - Q.getY(), 2));
};

void SapXep(Diem* DanhSach, int n) {
    float cx = 0, cy = 0;
    for (int i = 0; i < n; i++) {
        cx += DanhSach[i].getX();
        cy += DanhSach[i].getY();
    }
    cx /= n;
    cy /= n;
    sort(DanhSach, DanhSach + n, [cx, cy](Diem a, Diem b) {
        return atan2(a.getY() - cy, a.getX() - cx) < atan2(b.getY() - cy, b.getX() - cx);
    });
}

bool HopLe(Diem* ds, int n) {
    if (n < 3) return false;
    float x1 = ds[0].getX();
    float y1 = ds[0].getY();
    float x2 = ds[1].getX();
    float y2 = ds[1].getY();
    for (int i = 2; i < n; i++) {
        float x = ds[i].getX();
        float y = ds[i].getY();
        float S = x1 * (y2 - y) + x2 * (y - y1) + x  * (y1 - y2);
        if (abs(S) > 1e-5)
            return true;
    }
    return false;
}

void DaGiac::Nhap() {
    cout << "Nhap so dinh cua da giac: ";
    cin >> n;
    if (n < 3) {
        cout << "So dinh khong du tao thanh da giac";
        return;
    }
    DanhSach = new Diem[n];
    for (long long i = 0; i < n; i++) {
        cout << "Dinh " << i + 1 << ": ";
        DanhSach[i].Nhap();
    }
};

void DaGiac::Xuat(){
    if(!HopLe(DanhSach, n)) {
        cout << "Khong the tao thanh da giac";
        return;
    }
    cout << "So dinh cua da giac la: " << n << endl;
    for (long long i = 0; i < n; i++) {
        cout << "Dinh " << i + 1 << ": ";
        DanhSach[i].Xuat();
        cout << endl;
    }
};

void DaGiac::KiemTra() {
    if (!HopLe(DanhSach, n)) return;
    SapXep(DanhSach, n);
    float dx0 = DanhSach[0].getX() - DanhSach[1].getX();
    float dy0 = DanhSach[0].getY() - DanhSach[1].getY();
    float canh0 = dx0*dx0 + dy0*dy0;
    for (int i = 1; i < n; i++) {
        int j = (i + 1) % n;
        float dx = DanhSach[i].getX() - DanhSach[j].getX();
        float dy = DanhSach[i].getY() - DanhSach[j].getY();
        float canh = dx*dx + dy*dy;
        if (fabs(canh - canh0) > 1e-5) {
            cout << "Khong phai da giac deu\n";
            return;
        }
    }

    cout << "Da giac tren la da giac deu\n";
}

void DaGiac::ChuVi() {
    if(!HopLe(DanhSach, n)) return;
    float ChuVi = 0;
    for (long long i = 0; i < n; i++) {
        ChuVi += DoDaiCanh(DanhSach[i], DanhSach[i + 1]);
    }
    cout << "Chu vi da giac la: " << ChuVi << endl;
};


void DaGiac::DienTich() {
    if(!HopLe(DanhSach, n)) return;
    SapXep(DanhSach, n);
    float DienTich = 0;
    for (long long i = 0; i < n; i++) {
        long long j = (i + 1) % n;
        DienTich += DanhSach[i].getX() * DanhSach[j].getY() - DanhSach[i].getY() * DanhSach[j].getX();
    }
    cout << "Dien tich da giac la: " << abs(DienTich) / 2 << endl;
};

void DaGiac::Quay(float goc) {
    if(!HopLe(DanhSach, n)) return;
    goc = goc * 3.141592653589793 / 180;
    cout << "Da giac sau khi quay" << endl;;
    for (int i = 0; i < n; i++) {
        float x = DanhSach[i].getX();
        float y = DanhSach[i].getY();
        float newX = x * cos(goc) - y * sin(goc);
        float newY = x * sin(goc) + y * cos(goc);
        if (abs(newX) < 1e-5) newX = 0;
        if (abs(newY) < 1e-5) newY = 0;
        cout << "Dinh " << i + 1 << ": (" << newX << ";" << newY << ")" << endl;
    }
    return;
};

void DaGiac::TinhTien(float x, float y) {
    if(!HopLe(DanhSach, n)) return;
    cout << "Toa do cac dinh cua da giac sau khi tinh tien " << endl;
    for (long long i = 0; i < n; i++) {
        cout << "Dinh " << i + 1 << ": (" << DanhSach[i].getX() + x << ";" << DanhSach[i].getY() + y << ")" << endl;
    }
};

void DaGiac::PhongTo(float k){
    if(!HopLe(DanhSach, n)) return;
    if (k == 0) {
        cout << "He so phong to khong hop le (Khac 0)";
        return;
    }
    cout << "Toa do cac dinh cua da giac sau khi phong to " << endl;
    for (long long i = 0; i < n; i++) {
        cout << "Dinh " << i + 1 << ": (" << DanhSach[i].getX() * k << ";" << DanhSach[i].getY() * k << ")" << endl;
    }
};

void DaGiac::ThuNho(float k) {
    if(!HopLe(DanhSach, n)) return;
    if (k == 0) {
        cout << "He so thu nho khong hop le (Khac 0)";
        return;
    }
    cout << "Toa do cac dinh cua da giac sau khi thu nho " << endl;
    for (long long i = 0; i < n; i++) {
        cout << "Dinh " << i + 1 << ": (" << DanhSach[i].getX() / k << ";" << DanhSach[i].getY() / k << ")" << endl;
    }
};
