#ifndef PROGRAM_HEADER_H_INCLUDED
#define PROGRAM_HEADER_H_INCLUDED
#include <bits/stdc++.h>
using namespace std;

void xePhoThong();
void xeSang();
void xeSieuSang();
void sieuXe();

// ===== CLASS XE =====
class Xe {
private:
    string hang;
    string ten;
    int namSX;
    double gia;

public:
    Xe();
    Xe(string hang, string ten, int namSX, double gia);
    void hienThi() const;
};

// ===== CLASS QUAN LY XE =====
class QuanLyXe {
private:
    vector<Xe> xePhoThong;
    vector<Xe> xeSang;
    vector<Xe> xeSieuSang;
    vector<Xe> sieuXe;

public:
    void khoiTaoDuLieu();
    void hienThiDanhSach(const vector<Xe>& ds);
    void menu();
};


#endif // PROGRAM_HEADER_H_INCLUDED
