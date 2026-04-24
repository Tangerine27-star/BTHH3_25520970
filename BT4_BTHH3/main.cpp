#include <iostream>
#include "../include/Array.h"
using namespace std;

int main(){
    Array arr;
    arr.Nhap();
    cout << "Danh sach da nhap vao la ";
    arr.Xuat(); cout << endl;
    arr.Dem(); cout << endl;
    cout << (arr.KiemTraTangDan()? "Danh sach tang dan" : "Danh sach khong tang dan") << endl;
    cout << "Phan le nho nhat trong danh sach la : ";
    arr.NhoNhat().Xuat(); cout << endl;
    cout << "So nguyen to lon nhat trong danh sach la : ";
    arr.SoNguyenToLonNhat().Xuat(); cout << endl;
    arr.TangDan();
    cout << "Danh sach tang dan ";
    arr.Xuat(); cout << endl;
    arr.GiamDan();
    cout << "Danh sach giam dan ";
    arr.Xuat(); cout << endl;
}
