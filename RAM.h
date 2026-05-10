#ifndef RAM_H
#define RAM_H
#include "LinhKien.h"

class RAM : public LinhKien {
private:
    int dungLuong;
    int bus;
public:
    RAM();
    RAM(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida, int dungLuong, int bus);
    ~RAM() override;
    int getDungLuong();
    int getBus();
    void setDungLuong(int dungLuong);
    void setBus(int bus);
    void inthongTinLinhKien() override;
};
#endif
