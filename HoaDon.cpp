#include "HoaDon.h"
#include <iostream>
#include <iomanip>

HoaDon::HoaDon(const GioHang& g) : gio(g) {
    tienHang = g.tongTienHang();
    giam = g.tinhGiamGia();
    thue = g.tongThue();
}

void HoaDon::in() const {
    cout << "\n========== HOA DON ==========\n";
    for (size_t j = 0; j < gio.getDong().size(); j++) {
        const DongGio& d = gio.getDong()[j];
        string ten = d.hang->getTen();
        if (ten.size() > 18) { cout << ten << "\n"; ten = ""; } // ten dai: xuong dong
        cout << left << setw(18) << ten << " x" << setw(5) << d.soLuong
             << right << setw(14) << d.thanhTien() << "\n";
    }
    cout << "-----------------------------\n";
    cout << "Tien hang:   " << tienHang << "\n";
    if (gio.getKhuyenMai())
        cout << "Khuyen mai:  " << gio.getKhuyenMai()->moTa() << "\n";
    cout << "Giam gia:    -" << giam << "\n";
    cout << "Thue:        " << thue << "\n";
    cout << "THANH TOAN:  " << thanhToan() << "\n";
    cout << "=============================\n";
}
