#ifndef PSU_H
#define PSU_H
#include "LinhKien.h"

class PSU : public LinhKien {
private:
    int congSuatToida;
    string chuan80Plus;
public:
    PSU();
    PSU(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida, string chuan80Plus);
    ~PSU() override;
    double getCongSuatToida() override;
    void setCongSuatToida(double congSuatToida);
    void inthongTinLinhKien() override;
};
#endif
