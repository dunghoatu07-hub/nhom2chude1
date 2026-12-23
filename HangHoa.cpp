#include "HangHoa.h"
#include "TienIch.h"

// ===== HangHoa =====
HangHoa::HangHoa(string ma, string ten, double gia, int ton)
    : ma(ma), ten(ten), giaNiemYet(gia), tonKho(ton) {}

string HangHoa::moTa() const {
    return ma + " | " + ten + " | gia: " + chuoi(lamTron(tinhGiaBan()))
           + " | ton: " + chuoi(tonKho);
}

bool HangHoa::xuatKho(int n) {
    if (n > tonKho) return false;
    tonKho -= n;
    return true;
}

// ===== HangTuoiSong =====
HangTuoiSong::HangTuoiSong(string ma, string ten, double gia, int ton, NgayThang han)
    : HangHoa(ma, ten, gia, ton), hanSuDung(han) {}

// Con duoi 1 ngay thi giam 30%
double HangTuoiSong::tinhGiaBan() const {
    return conLaiNgay() < 1 ? giaNiemYet * 0.7 : giaNiemYet;
}

string HangTuoiSong::moTa() const {
    return HangHoa::moTa() + " | HSD: " + hanSuDung.toString();
}

// ===== ThucPhamTuoi, RauCu =====
ThucPhamTuoi::ThucPhamTuoi(const string& ma, const string& ten, double gia, int ton, const NgayThang& han)
    : HangTuoiSong(ma, ten, gia, ton, han) {}

RauCu::RauCu(const string& ma, const string& ten, double gia, int ton, const NgayThang& han)
    : ThucPhamTuoi(ma, ten, gia, ton, han) {}

// Rau cu rieng: con <1 ngay giam 50%, con <3 ngay giam 30%
double RauCu::tinhGiaBan() const {
    int n = conLaiNgay();
    if (n < 1) return giaNiemYet * 0.5;
    if (n < 3) return giaNiemYet * 0.7;
    return giaNiemYet;
}

// ===== HangTieuDung, HangDienGiaDung =====
HangTieuDung::HangTieuDung(const string& ma, const string& ten, double gia, int ton)
    : HangHoa(ma, ten, gia, ton) {}

HangDienGiaDung::HangDienGiaDung(const string& ma, const string& ten, double gia, int ton)
    : HangHoa(ma, ten, gia, ton) {}
