#include "HangHoa.h"
#include "TienIch.h"

string HangHoa::moTa() const {            // ao thuong
    return ma + " | " + ten + " | gia: " + chuoi(lamTron(tinhGiaBan()))
           + " | ton: " + chuoi(tonKho);
}

double HangTuoiSong::tinhGiaBan() const {
    return conLaiNgay() < 1 ? giaNiemYet * 0.7 : giaNiemYet;
}

string HangTuoiSong::moTa() const {
    return HangHoa::moTa() + " | HSD: " + hanSuDung.toString();
}

double RauCu::tinhGiaBan() const {
    int n = conLaiNgay();
    if (n < 1) return giaNiemYet * 0.5;
    if (n < 3) return giaNiemYet * 0.7;
    return giaNiemYet;
}
