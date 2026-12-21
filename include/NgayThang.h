#ifndef NGAYTHANG_H
#define NGAYTHANG_H
#include <ctime>
#include "TienIch.h"

class NgayThang {
    int ngay, thang, nam;
public:
    NgayThang(int d = 1, int m = 1, int y = 2000) : ngay(d), thang(m), nam(y) {}
    // Quy ngay thang nam ra so ngay de de tru / so sanh
    int soNgay() const;
    static bool hopLe(int d, int m, int y);
    static NgayThang homNay(int congThem = 0);
    int operator-(const NgayThang& o) const { return soNgay() - o.soNgay(); } // so ngay chenh lech
    bool operator<(const NgayThang& o) const { return soNgay() < o.soNgay(); }
    string toString() const;
};

extern const NgayThang HOM_NAY;

#endif
