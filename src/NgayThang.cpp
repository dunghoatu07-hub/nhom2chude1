#include "NgayThang.h"

int NgayThang::soNgay() const {
    int y = nam, m = thang;
    if (m <= 2) { y--; m += 12; }
    return 365 * y + y / 4 - y / 100 + y / 400 + (153 * (m - 3) + 2) / 5 + ngay;
}

bool NgayThang::hopLe(int d, int m, int y) {
    if (m < 1 || m > 12 || d < 1) return false;
    int soNgayThang[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    bool nhuan = (y % 4 == 0 && y % 100 != 0) || y % 400 == 0;
    return d <= soNgayThang[m - 1] + (m == 2 && nhuan ? 1 : 0);
}

NgayThang NgayThang::homNay(int congThem) {
    time_t t = time(NULL);
    tm x = *localtime(&t);
    x.tm_mday += congThem;
    x.tm_hour = 12;
    mktime(&x); // chuan hoa khi qua thang / nam
    return NgayThang(x.tm_mday, x.tm_mon + 1, x.tm_year + 1900);
}

string NgayThang::toString() const {
    return chuoi(ngay) + "/" + chuoi(thang) + "/" + chuoi(nam);
}

const NgayThang HOM_NAY = NgayThang::homNay(); // lay tu he thong
