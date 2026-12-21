#include "HangHoaFactory.h"

HangHoa* HangHoaFactory::tao(int loai, string ma, string ten, double gia, int ton,
                               NgayThang han) {
    switch (loai) {
        case 1: return new RauCu(ma, ten, gia, ton, han);
        case 2: return new ThucPhamTuoi(ma, ten, gia, ton, han);
        case 3: return new HangTieuDung(ma, ten, gia, ton);
        case 4: return new HangDienGiaDung(ma, ten, gia, ton);
    }
    return NULL;
}
