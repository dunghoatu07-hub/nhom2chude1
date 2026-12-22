#ifndef NGAYTHANG_H
#define NGAYTHANG_H

#include <string>
#include <ctime>
#include "TienIch.h"
using namespace std;

// ======================= NgayThang =======================
class NgayThang {
    int ngay, thang, nam;
public:
    NgayThang(int d = 1, int m = 1, int y = 2000) : ngay(d), thang(m), nam(y) {}
    // Quy ngay thang nam ra so ngay de de tru / so sanh
    int soNgay() const {
        int y = nam, m = thang;
        if (m <= 2) { y--; m += 12; }
        return 365 * y + y / 4 - y / 100 + y / 400 + (153 * (m - 3) + 2) / 5 + ngay;
    }
    static bool hopLe(int d, int m, int y) {
        if (m < 1 || m > 12 || d < 1) return false;
        int soNgayThang[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
        bool nhuan = (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
        return d <= soNgayThang[m - 1] + (m == 2 && nhuan ? 1 : 0);
    }
    static NgayThang homNay(int congThem = 0) {
        time_t t = time(NULL);
        tm x = *localtime(&t);
        x.tm_mday += congThem;
        x.tm_hour = 12;
        mktime(&x); // chuan hoa khi qua thang / nam
        return NgayThang(x.tm_mday, x.tm_mon + 1, x.tm_year + 1900);
    }
    int operator-(const NgayThang& o) const { return soNgay() - o.soNgay(); } // so ngay chenh lech
    bool operator<(const NgayThang& o) const { return soNgay() < o.soNgay(); }
    string toString() const {
        return chuoi(ngay) + "/" + chuoi(thang) + "/" + chuoi(nam);
    }
};

extern const NgayThang HOM_NAY;

#endif
