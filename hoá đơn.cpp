// Dinh nghia cac ham cua GioHang can KhuyenMai day du
GioHang::GioHang() = default;
GioHang::~GioHang() = default;
void GioHang::datKhuyenMai(unique_ptr<KhuyenMai> k) { km = move(k); }
double GioHang::tinhGiamGia() const {
    if (!km) return 0;
    double g = km->giamGia(*this);
    double tong = tongTienHang();
    return g > tong ? tong : g;
}

// ======================= Hoa don =======================
class HoaDon {
    const GioHang& gio;
    double tienHang, giam, thue;
public:
    HoaDon(const GioHang& g) : gio(g) {
        tienHang = g.tongTienHang();
        giam = g.tinhGiamGia();
        // Thue tinh tren tien sau giam (chia deu theo ty le)
        thue = tienHang > 0 ? g.tongThue() * (tienHang - giam) / tienHang : 0;
    }
    double thanhToan() const { return tienHang - giam + thue; }
    void in() const {
        cout << "\n========== HOA DON ==========\n";
        for (auto& d : gio.getDong())
            cout << left << setw(18) << d.hang->getTen() << " x" << setw(3) << d.soLuong
                 << right << setw(12) << (long long)(d.hang->tinhGiaBan() * d.soLuong) << "\n";
        cout << "-----------------------------\n";
        cout << "Tien hang:   " << (long long)tienHang << "\n";
        if (gio.getKhuyenMai())
            cout << "Khuyen mai:  " << gio.getKhuyenMai()->moTa() << "\n";
        cout << "Giam gia:    -" << (long long)giam << "\n";
        cout << "Thue:        " << (long long)thue << "\n";
        cout << "THANH TOAN:  " << (long long)thanhToan() << "\n";
        cout << "=============================\n";
    }
};
