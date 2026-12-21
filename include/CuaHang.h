#ifndef CUAHANG_H
#define CUAHANG_H
#include <map>
#include <vector>
#include "GioHang.h"

class CuaHang {
    vector<HangHoa*> kho;
    CuaHang(const CuaHang&);            // cam sao chep
    CuaHang& operator=(const CuaHang&);
    GioHang gio;
    map<string, long long> doanhThu; // theo nganh hang

    HangHoa* timTheoMa(const string& ma);
    void inKho() const;
public:
    CuaHang();

    ~CuaHang();

    void themHangVaoKho();

    void themVaoGio();

    void xoaKhoiGio();

    void chonKhuyenMai();

    void thanhToan();

    void canhBaoSapHetHan() const;

    void xemDoanhThu() const;

    void xemKho() const { inKho(); }
};

#endif
