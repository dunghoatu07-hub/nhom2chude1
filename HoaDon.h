#ifndef HOADON_H
#define HOADON_H
#include "GioHang.h"
#include "KhuyenMai.h"

class HoaDon {
    const GioHang& gio;
    long long tienHang, giam, thue;
public:
    HoaDon(const GioHang& g);
    long long thanhToan() const { return tienHang - giam + thue; }
    void in() const;
};

#endif
