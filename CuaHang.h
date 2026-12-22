#ifndef CUAHANG_H
#define CUAHANG_H

#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
#include <map>
#include "HangHoaFactory.h"
#include "GioHang.h"
#include "KhuyenMai.h"
#include "HoaDon.h"
#include "NhapLieu.h"
using namespace std;

// ======================= Cua hang =======================
class CuaHang {
    vector<HangHoa*> kho;
    CuaHang(const CuaHang&);            // cam sao chep
    CuaHang& operator=(const CuaHang&);
    GioHang gio;
    map<string, long long> doanhThu; // theo nganh hang

    HangHoa* timTheoMa(const string& ma) {
        for (size_t j = 0; j < kho.size(); j++)
            if (kho[j]->getMa() == ma) return kho[j];
        return NULL;
    }
    void inKho() const {
        for (size_t i = 0; i < kho.size(); i++)
            cout << " " << i + 1 << ". " << kho[i]->moTa() << "\n";
    }
public:
    CuaHang() { // du lieu mau
        NgayThang ngayMai = NgayThang::homNay(1), tuan = NgayThang::homNay(7);
        kho.push_back(HangHoaFactory::tao(1, "RC01", "Cai xanh", 20000, 30, ngayMai));
        kho.push_back(HangHoaFactory::tao(2, "TP01", "Thit ba chi", 150000, 15, tuan));
        kho.push_back(HangHoaFactory::tao(3, "TD01", "Mi goi thung", 90000, 40));
        kho.push_back(HangHoaFactory::tao(4, "DG01", "Am dun nuoc", 250000, 10));
    }

    ~CuaHang() {
        for (size_t i = 0; i < kho.size(); i++) delete kho[i];
    }

    void themHangVaoKho() {
        cout << "Loai: 1.Rau cu  2.Thuc pham tuoi  3.Tieu dung  4.Dien gia dung\n";
        int loai = docSo("Chon loai (1-4): ", 1, 4);
        string ma = docMa("Ma hang: ");
        HangHoa* cu = timTheoMa(ma);
        const string nganh[] = {"Thuc pham tuoi", "Thuc pham tuoi", "Hang tieu dung", "Hang dien gia dung"};
        if (cu && (cu->tenNganh() != nganh[loai - 1]
                   || (dynamic_cast<RauCu*>(cu) != NULL) != (loai == 1))) {
            cout << "Loi: ma " << ma << " da dung cho loai hang khac.\n";
            return;
        }
        int sl = docSo("So luong nhap (1-10000): ", 1, 10000);
        if (cu) {
            HangTuoiSong* t = dynamic_cast<HangTuoiSong*>(cu);
            if (t) {
                NgayThang han = docHan();
                if (han - t->getHan() != 0) {
                    // Khong tron hai lo khac han su dung
                    if (t->getTon() > 0) {
                        cout << "Loi: lo cu con ton voi han khac, hay dung ma moi.\n";
                        return;
                    }
                    t->datHan(han);
                }
            }
            cu->nhapKho(sl);
            cout << "Da cong them ton cho " << cu->getTen() << ".\n";
            return;
        }
        string ten = docChuoi("Ten hang: ");
        int gia = docSo("Gia niem yet (1-100000000): ", 1, 100000000);
        NgayThang han;
        if (loai <= 2) han = docHan();
        kho.push_back(HangHoaFactory::tao(loai, ma, ten, gia, sl, han));
        cout << "Da them hang moi vao kho.\n";
    }

    void themVaoGio() {
        if (kho.empty()) { cout << "Loi: kho trong.\n"; return; }
        inKho();
        int i = docSo("Chon hang (0 = huy): ", 0, (int)kho.size());
        if (i == 0) return;
        HangHoa* h = kho[i - 1];
        HangTuoiSong* tuoi = dynamic_cast<HangTuoiSong*>(h);
        if (tuoi && tuoi->hetHan()) {
            cout << "Loi: hang da het han, khong the ban.\n";
            return;
        }
        int conLai = h->getTon() - gio.soLuongTrongGio(h);
        if (conLai <= 0) { cout << "Loi: khong con hang de them.\n"; return; }
        int sl = docSo("So luong mua: ", 1, 10000);
        if (sl > conLai) {
            cout << "Loi: vuot ton kho (chi them duoc " << conLai << ").\n";
            return;
        }
        gio.them(h, sl);
        cout << "Da them vao gio.\n";
    }

    void xoaKhoiGio() {
        if (gio.rong()) { cout << "Gio hang dang trong.\n"; return; }
        int i = 1;
        for (size_t j = 0; j < gio.getDong().size(); j++, i++) {
            const DongGio& d = gio.getDong()[j];
            cout << " " << i << ". " << d.hang->getTen() << " x" << d.soLuong << "\n";
        }
        cout << " " << i << ". Huy ca gio\n";
        int c = docSo("Chon muc xoa (0 = quay lai): ", 0, i);
        if (c == 0) return;
        if (c == i) gio.xoa(); else gio.boMon(c - 1);
        cout << "Da xoa.\n";
    }

    void chonKhuyenMai() {
        cout << "1. Giam theo phan tram hoa don\n2. Mua N tang M\n"
                "3. Giam theo nganh hang\n0. Bo khuyen mai\n";
        int c = docSo("Chon: ", 0, 3);
        if (c == 0) { gio.datKhuyenMai(NULL); cout << "Da bo khuyen mai.\n"; return; }
        if (c == 1) {
            int p = docSo("Phan tram giam (1-100): ", 1, 100);
            gio.datKhuyenMai(new GiamPhanTram(p));
        } else if (c == 2) {
            if (kho.empty()) { cout << "Loi: kho trong.\n"; return; }
            inKho();
            int i = docSo("Chon hang ap dung: ", 1, (int)kho.size());
            int n = docSo("Mua N (1-100): ", 1, 100);
            int m = docSo("Tang M (1-100): ", 1, 100);
            gio.datKhuyenMai(new MuaNTangM(kho[i - 1]->getMa(), n, m));
        } else {
            cout << "1.Thuc pham tuoi  2.Hang tieu dung  3.Hang dien gia dung\n";
            int n = docSo("Chon nganh: ", 1, 3);
            string ten[] = {"Thuc pham tuoi", "Hang tieu dung", "Hang dien gia dung"};
            int p = docSo("Phan tram giam (1-100): ", 1, 100);
            gio.datKhuyenMai(new GiamTheoNganh(ten[n - 1], p));
        }
        cout << "Da chon khuyen mai.\n";
    }

    void thanhToan() {
        if (gio.rong()) { cout << "Loi: gio hang dang trong.\n"; return; }
        HoaDon hd(gio);
        hd.in();
        for (size_t j = 0; j < gio.getDong().size(); j++) {
            const DongGio& d = gio.getDong()[j];
            doanhThu[d.hang->tenNganh()] += d.thanhTien() - gio.giamDong(d); // chua thue
            d.hang->xuatKho(d.soLuong); // tru ton
        }
        gio.xoa();
        cout << "Thanh toan thanh cong!\n";
    }

    void canhBaoSapHetHan() const {
        bool co = false;
        for (size_t j = 0; j < kho.size(); j++)
            if (HangTuoiSong* t = dynamic_cast<HangTuoiSong*>(kho[j])) {
                int n = t->conLaiNgay();
                if (n <= 3 && t->getTon() > 0) {
                    co = true;
                    cout << "  " << t->getTen() << ": "
                         << (n < 0 ? "DA HET HAN" : "con " + chuoi(n) + " ngay") << "\n";
                }
            }
        if (!co) cout << "Khong co hang nao sap het han.\n";
    }

    void xemDoanhThu() const {
        if (doanhThu.empty()) { cout << "Chua co doanh thu.\n"; return; }
        long long tong = 0;
        for (map<string, long long>::const_iterator it = doanhThu.begin(); it != doanhThu.end(); ++it) {
            const string& nganh = it->first;
            long long tien = it->second;
            cout << "  " << left << setw(20) << nganh << tien << "\n";
            tong += tien;
        }
        cout << "  " << left << setw(20) << "TONG" << tong << "\n";
    }

    void xemKho() const { inKho(); }
};

#endif
