#include <iostream>
#include <cctype>
#include <cstdlib>
#include <cerrno>
#include <climits>
#include "NhapLieu.h"
using namespace std;

// ======================= Ham nhap lieu an toan =======================
int docSo(const string& loiNhac, int min, int max) {
    while (true) {
        cout << loiNhac;
        string s;
        if (!getline(cin, s)) exit(0); // het du lieu nhap
        char* cuoi;
        errno = 0;
        long v = strtol(s.c_str(), &cuoi, 10);
        if (s.empty() || *cuoi != '\0' || errno == ERANGE || v < INT_MIN || v > INT_MAX)
            cout << "Loi: du lieu nhap khong hop le (can nhap mot so nguyen).\n";
        else if (v < min || v > max)
            cout << "Loi: vui long nhap so tu " << min << " den " << max << ".\n";
        else
            return (int)v;
    }
}

string docChuoi(const string& loiNhac) {
    while (true) {
        cout << loiNhac;
        string s;
        if (!getline(cin, s)) exit(0);
        size_t dau = s.find_first_not_of(" \t\r");
        if (dau != string::npos)
            return s.substr(dau, s.find_last_not_of(" \t\r") - dau + 1);
        cout << "Loi: khong duoc de trong.\n";
    }
}

string docMa(const string& loiNhac) { // khong phan biet hoa thuong
    string s = docChuoi(loiNhac);
    for (size_t j = 0; j < s.size(); j++) s[j] = (char)toupper((unsigned char)s[j]);
    return s;
}

NgayThang docHan() {
    while (true) {
        int d = docSo("Han su dung - ngay (1-31): ", 1, 31);
        int m = docSo("Han su dung - thang (1-12): ", 1, 12);
        int y = docSo("Han su dung - nam (2000-2100): ", 2000, 2100);
        if (!NgayThang::hopLe(d, m, y)) { cout << "Loi: ngay khong ton tai.\n"; continue; }
        NgayThang han(d, m, y);
        if (han < HOM_NAY) { cout << "Loi: hang da het han, khong the nhap kho.\n"; continue; }
        return han;
    }
}
