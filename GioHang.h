#ifndef GIOHANG_H
#define GIOHANG_H
#include <vector>
#include "HangHoa.h"

struct DongGio {
    HangHoa* hang; // tro toi hang trong kho (khong so huu)
    int soLuong;
    // Lam tron tung dong ve dong nguyen de cac tong luon khop
    long long thanhTien() const { return lamTron(hang->tinhGiaBan() * soLuong); }
};

class KhuyenMai;

class GioHang {
    vector<DongGio> dong;
    KhuyenMai* km;
    GioHang(const GioHang&);            // cam sao chep
    GioHang& operator=(const GioHang&);
public:
    GioHang();
    ~GioHang();
    const vector<DongGio>& getDong() const { return dong; }
    bool rong() const { return dong.empty(); }

    int soLuongTrongGio(const HangHoa* h) const;
    void them(HangHoa* h, int sl);
    void boMon(size_t i) { dong.erase(dong.begin() + i); }
    long long tongTienHang() const;
    void datKhuyenMai(KhuyenMai* k);
    const KhuyenMai* getKhuyenMai() const { return km; }
    long long giamDong(const DongGio& d) const; // giam gia cua mot dong
    long long thueDong(const DongGio& d) const; // thue tren tien sau giam
    long long tinhGiamGia() const;
    long long tongThue() const;
    void xoa() { dong.clear(); datKhuyenMai(NULL); }
};

#endif
