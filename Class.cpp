#include "program_header.h"

// ===== XE =====
Xe::Xe() {}

Xe::Xe(string hang, string ten, int namSX, double gia) {
    this->hang = hang;
    this->ten = ten;
    this->namSX = namSX;
    this->gia = gia;
}

void Xe::hienThi() const {
    cout << hang << " | " << ten << " | "
         << namSX << " | " << gia << " ty\n";
}

// ===== QUAN LY XE =====
void QuanLyXe::khoiTaoDuLieu() {
    xePhoThong.push_back(Xe("Toyota", "Vios", 2023, 0.5));
    xePhoThong.push_back(Xe("Honda", "City", 2022, 0.55));

    xeSang.push_back(Xe("BMW", "X5", 2023, 3.5));
    xeSang.push_back(Xe("Audi", "A8", 2022, 3.8));

    xeSieuSang.push_back(Xe("Rolls-Royce", "Phantom", 2023, 45));

    sieuXe.push_back(Xe("Ferrari", "F8", 2023, 21));
}

void QuanLyXe::hienThiDanhSach(const vector<Xe>& ds) {
    for (size_t i = 0; i < ds.size(); i++) {
        cout << i + 1 << ". ";
        ds[i].hienThi();
    }
}

void QuanLyXe::menu() {
    int chon;
    do {
        cout << "\n1. Pho thong\n2. Sang\n3. Sieu sang\n4. Sieu xe\n0. Thoat\nChon: ";
        cin >> chon;

        if (chon == 1) hienThiDanhSach(xePhoThong);
        else if (chon == 2) hienThiDanhSach(xeSang);
        else if (chon == 3) hienThiDanhSach(xeSieuSang);
        else if (chon == 4) hienThiDanhSach(sieuXe);

    } while (chon != 0);
}
