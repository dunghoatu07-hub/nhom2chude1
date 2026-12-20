struct DongGio {
    HangHoa* hang; // tro toi hang trong kho (khong so huu)
    int soLuong;
};

class KhuyenMai;

class GioHang {
    vector<DongGio> dong;
    unique_ptr<KhuyenMai> km;
public:
    GioHang();
    ~GioHang();
    const vector<DongGio>& getDong() const { return dong; }
    bool rong() const { return dong.empty(); }

    int soLuongTrongGio(const HangHoa* h) const {
        for (auto& d : dong) if (d.hang == h) return d.soLuong;
        return 0;
    }
    void them(HangHoa* h, int sl) {
        for (auto& d : dong)
            if (d.hang == h) { d.soLuong += sl; return; }
        dong.push_back({h, sl});
    }
    double tongTienHang() const {
        double t = 0;
        for (auto& d : dong) t += d.hang->tinhGiaBan() * d.soLuong;
        return t;
    }
    double tongThue() const {
        double t = 0;
        for (auto& d : dong) t += d.hang->tinhGiaBan() * d.soLuong * d.hang->thueSuat();
        return t;
    }
    void datKhuyenMai(unique_ptr<KhuyenMai> k);
    const KhuyenMai* getKhuyenMai() const { return km.get(); }
    double tinhGiamGia() const;
    void xoa() { dong.clear(); km.reset(); }
};

