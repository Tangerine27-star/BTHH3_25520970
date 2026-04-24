#ifndef DATHUC_H
#define DATHUC_H
#include "../include/HeSo.h"

class DaThuc
{
private:
    int bac;
    HeSo a[1000];
public:
    void Nhap();
    void Xuat();
    void GiaTri(double x);
    DaThuc Cong(const DaThuc& b);
    DaThuc Tru(const DaThuc& b);
};

#endif // DATHUC_H
