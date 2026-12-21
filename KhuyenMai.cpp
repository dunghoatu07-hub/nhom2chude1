#include "KhuyenMai.h"
#include "GioHang.h"
#include "TienIch.h"

double GiamPhanTram::giamGia(const DongGio& d) const { return d.thanhTien() * phanTram / 100.0; }

string GiamPhanTram::moTa() const { return "Giam " + chuoi(phanTram) + "% tong hoa don"; }

double MuaNTangM::giamGia(const DongGio& d) const {
    if (d.hang->getMa() != maHang) return 0;
    int soNhom = d.soLuong / (n + m); // moi (n+m) mon thi m mon mien phi
    return soNhom * m * d.hang->tinhGiaBan();
}

string MuaNTangM::moTa() const {
    return "Mua " + chuoi(n) + " tang " + chuoi(m) + " cho hang " + maHang;
}

double GiamTheoNganh::giamGia(const DongGio& d) const {
    return d.hang->tenNganh() == nganh ? d.thanhTien() * phanTram / 100.0 : 0;
}

string GiamTheoNganh::moTa() const {
    return "Giam " + chuoi(phanTram) + "% nganh " + nganh;
}
