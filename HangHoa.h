#ifndef HANGHOA_H
#define HANGHOA_H

#include <string>
#include "NgayThang.h"
using namespace std;

// ======================= HangHoa =======================
class HangHoa {
protected:
    string ma, ten;
    double giaNiemYet;
private:
    int tonKho;
public:
    HangHoa(string ma, string ten, double gia, int ton)
        : ma(ma), ten(ten), giaNiemYet(gia), tonKho(ton) {}
    virtual ~HangHoa() {}

    virtual double tinhGiaBan() const = 0;   // ao thuan tuy
    virtual double thueSuat() const = 0;     // ao thuan tuy
    virtual string tenNganh() const = 0;
    virtual string moTa() const;

    const string& getMa() const { return ma; }
    const string& getTen() const { return ten; }
    int getTon() const { return tonKho; }
    void nhapKho(int n) { tonKho += n; }
    bool xuatKho(int n) {
        if (n > tonKho) return false;
        tonKho -= n;
        return true;
    }
};

// ======================= Nhanh hang tuoi song =======================
class HangTuoiSong : public HangHoa {
protected:
    NgayThang hanSuDung;
public:
    HangTuoiSong(string ma, string ten, double gia, int ton, NgayThang han)
        : HangHoa(ma, ten, gia, ton), hanSuDung(han) {}
    int conLaiNgay() const { return hanSuDung - HOM_NAY; }
    const NgayThang& getHan() const { return hanSuDung; }
    void datHan(const NgayThang& h) { hanSuDung = h; }
    bool hetHan() const { return hanSuDung < HOM_NAY; }
    // Con duoi 1 ngay thi giam 30%
    double tinhGiaBan() const;
    string moTa() const;
};

class ThucPhamTuoi : public HangTuoiSong {
public:
    ThucPhamTuoi(const string& ma, const string& ten, double gia, int ton, const NgayThang& han)
        : HangTuoiSong(ma, ten, gia, ton, han) {}
    double thueSuat() const { return 0.05; }
    string tenNganh() const { return "Thuc pham tuoi"; }
};

class RauCu : public ThucPhamTuoi {
public:
    RauCu(const string& ma, const string& ten, double gia, int ton, const NgayThang& han)
        : ThucPhamTuoi(ma, ten, gia, ton, han) {}
    // Rau cu rieng: con <1 ngay giam 50%, con <3 ngay giam 30%
    double tinhGiaBan() const;
};

// ======================= Nhanh hang khac =======================
class HangTieuDung : public HangHoa {
public:
    HangTieuDung(const string& ma, const string& ten, double gia, int ton)
        : HangHoa(ma, ten, gia, ton) {}
    double tinhGiaBan() const { return giaNiemYet; }
    double thueSuat() const { return 0.08; }
    string tenNganh() const { return "Hang tieu dung"; }
};

class HangDienGiaDung : public HangHoa {
public:
    HangDienGiaDung(const string& ma, const string& ten, double gia, int ton)
        : HangHoa(ma, ten, gia, ton) {}
    double tinhGiaBan() const { return giaNiemYet; }
    double thueSuat() const { return 0.10; }
    string tenNganh() const { return "Hang dien gia dung"; }
};

#endif
