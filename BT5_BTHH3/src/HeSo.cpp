#include "../include/HeSo.h"
#include <cmath>
#include <iostream>
using namespace std;

void HeSo::Nhap(){
     cin >> heso;
     cin.ignore();
}

void HeSo::Xuat(int i, int n){
    if ( i == 0 && i == n &&  heso > 0  ){cout << heso; return;}
    if ( i == 0 && heso > 0  ){cout << "+" << heso; return;}
    if ( i == n && heso > 0  ){ cout << heso << "x^" << i << " "; return;}
    if ( i == n && heso == 1  ){ cout << "x^" << i << " "; return;}
    if (heso > 0 && i != n){
         cout << "+" << heso << "x^" << i << " ";
         return;
    }
    if (heso == 1 && i == n) {cout << "x^" << i << " ";}
    if (heso == 1 && (i != n || i !=0)){
              cout << heso << "x^" << i << " ";
         return;
             }
    if (heso < 0 && i == 0){cout << heso; return;}
    if (heso < 0) {cout << heso << "x^" << i << " ";}
    if (heso == 0){ return;}
}

double HeSo::getheso()const{
    return heso;
}

void HeSo::setheso(double a){
    heso = a;
}
