#ifndef HANGHOAFACTORY_H
#define HANGHOAFACTORY_H
#include "HangHoa.h"

class HangHoaFactory {
public:
    // loai: 1 = Rau cu, 2 = Thuc pham tuoi (thit ca), 3 = Tieu dung, 4 = Dien gia dung
    static HangHoa* tao(int loai, string ma, string ten, double gia, int ton,
                                   NgayThang han = NgayThang());
};

#endif
