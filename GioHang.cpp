#include "GioHang.h"
#include "KhuyenMai.h"

int GioHang::soLuongTrongGio(const HangHoa* h) const {
    for (size_t j = 0; j < dong.size(); j++)
        if (dong[j].hang == h) return dong[j].soLuong;
    return 0;
}

void GioHang::them(HangHoa* h, int sl) {
    for (size_t j = 0; j < dong.size(); j++)
        if (dong[j].hang == h) { dong[j].soLuong += sl; return; }
    DongGio moi = {h, sl};
    dong.push_back(moi);
}

long long GioHang::tongTienHang() const {
    long long t = 0;
    for (size_t j = 0; j < dong.size(); j++) t += dong[j].thanhTien();
    return t;
}

GioHang::GioHang() : km(NULL) {}
GioHang::~GioHang() { delete km; }
void GioHang::datKhuyenMai(KhuyenMai* k) { delete km; km = k; }
long long GioHang::giamDong(const DongGio& d) const {
    return km ? lamTron(km->giamGia(d)) : 0;
}
long long GioHang::thueDong(const DongGio& d) const {
    return lamTron((d.thanhTien() - giamDong(d)) * d.hang->thueSuat());
}
long long GioHang::tinhGiamGia() const {
    long long t = 0;
    for (size_t j = 0; j < dong.size(); j++) t += giamDong(dong[j]);
    return t;
}
long long GioHang::tongThue() const {
    long long t = 0;
    for (size_t j = 0; j < dong.size(); j++) t += thueDong(dong[j]);
    return t;
}
