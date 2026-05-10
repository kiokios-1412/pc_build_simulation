#ifndef CPU_H
#define CPU_H
#include "LinhKien.h"

class CPU : public LinhKien {
private:
    int socore;
    int soThread;
    double xungNhip;
public:
    CPU();
    CPU(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida, int socore, int soThread, double xungNhip);
    ~CPU() override;
    int getsocore();
    int getsoThread();
    double getXungNhip();
    void setsocore(int socore);
    void setsoThread(int SoThread);
    void setXungNhip(double xungNhip);
    void inthongTinLinhKien() override;
};
#endif
