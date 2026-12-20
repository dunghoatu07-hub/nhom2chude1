//Kiem thu
void themVaoGio() {
        if (kho.empty()) { cout << "Loi: kho trong.\n"; return; }
        inKho();
        int i = docSo("Chon hang (0 = huy): ", 0, (int)kho.size());
        if (i == 0) return;
        HangHoa* h = kho[i - 1].get();
        if (auto* t = dynamic_cast<HangTuoiSong*>(h); t && t->hetHan()) {
            cout << "Loi: hang da het han, khong the ban.\n";
            return;
        }
        int sl = docSo("So luong mua: ", 1, 10000);
        if (sl + gio.soLuongTrongGio(h) > h->getTon()) {
            cout << "Loi: so luong vuot ton kho (con " << h->getTon() << ").\n";
            return;
        }
        gio.them(h, sl);
        cout << "Da them vao gio.\n";
    }

//Luong thanh toán
 void thanhToan() {
        if (gio.rong()) { cout << "Loi: gio hang dang trong.\n"; return; }
        HoaDon hd(gio);
        hd.in();
        double tienHang = gio.tongTienHang(), giam = gio.tinhGiamGia();
        for (auto& d : gio.getDong()) {
            d.hang->xuatKho(d.soLuong); // tru ton
            double doanhThuDong = d.hang->tinhGiaBan() * d.soLuong;
            if (tienHang > 0) doanhThuDong *= (1 - giam / tienHang); // sau giam gia, chua thue
            doanhThu[d.hang->tenNganh()] += doanhThuDong;
        }
        gio.xoa();
        cout << "Thanh toan thanh cong!\n";
    }
