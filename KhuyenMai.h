#ifndef KHUYENMAI_H
#define KHUYENMAI_H
#include "GioHang.h"

class KhuyenMai {
public:
    virtual ~KhuyenMai() {}
    virtual double giamGia(const DongGio& d) const = 0; // tien giam cua mot dong
    virtual string moTa() const = 0;
};

class GiamPhanTram : public KhuyenMai {
    int phanTram;
public:
    GiamPhanTram(int p) : phanTram(p) {}
    double giamGia(const DongGio& d) const { return d.thanhTien() * phanTram / 100.0; }
    string moTa() const { return "Giam " + chuoi(phanTram) + "% tong hoa don"; }
};

class MuaNTangM : public KhuyenMai {
    string maHang;
    int n, m;
public:
    MuaNTangM(string ma, int n, int m) : maHang(ma), n(n), m(m) {}
    double giamGia(const DongGio& d) const;
    string moTa() const;
};

class GiamTheoNganh : public KhuyenMai {
    string nganh;
    int phanTram;
public:
    GiamTheoNganh(string nganh, int p) : nganh(nganh), phanTram(p) {}
    double giamGia(const DongGio& d) const;
    string moTa() const;
};

#endif
