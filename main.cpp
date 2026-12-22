#include <iostream>
#include "CuaHang.h"
using namespace std;

// ======================= main =======================
int main() {
    CuaHang ch;
    while (true) {
        cout << "\n===== SIEU THI MINI =====\n"
                "1. Them hang vao kho\n"
                "2. Them vao gio\n"
                "3. Chon khuyen mai\n"
                "4. Thanh toan va in hoa don\n"
                "5. Canh bao hang sap het han\n"
                "6. Doanh thu theo nganh hang\n"
                "7. Xem kho\n"
                "8. Xoa hang khoi gio\n"
                "0. Thoat\n";
        int c = docSo("Chon: ", 0, 8);
        switch (c) {
            case 1: ch.themHangVaoKho(); break;
            case 2: ch.themVaoGio(); break;
            case 3: ch.chonKhuyenMai(); break;
            case 4: ch.thanhToan(); break;
            case 5: ch.canhBaoSapHetHan(); break;
            case 6: ch.xemDoanhThu(); break;
            case 7: ch.xemKho(); break;
            case 8: ch.xoaKhoiGio(); break;
            case 0: cout << "Tam biet!\n"; return 0;
        }
    }
}
