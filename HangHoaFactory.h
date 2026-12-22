#ifndef FACTORY_H
#define FACTORY_H

#include <cstddef>
#include "HangHoa.h"

// ======================= Factory =======================
class HangHoaFactory {
public:
    // loai: 1 = Rau cu, 2 = Thuc pham tuoi (thit ca), 3 = Tieu dung, 4 = Dien gia dung
    static HangHoa* tao(int loai, string ma, string ten, double gia, int ton,
                                   NgayThang han = NgayThang()) {
        switch (loai) {
            case 1: return new RauCu(ma, ten, gia, ton, han);
            case 2: return new ThucPhamTuoi(ma, ten, gia, ton, han);
            case 3: return new HangTieuDung(ma, ten, gia, ton);
            case 4: return new HangDienGiaDung(ma, ten, gia, ton);
        }
        return NULL;
    }
};

#endif
