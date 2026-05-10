#ifndef GPU_H
#define GPU_H
#include "LinhKien.h"

class GPU : public LinhKien {
private:
    int dungLuongVram;
public:
    GPU();
    GPU(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida, int dungLuongVram);
    ~GPU() override;
    int getDungLuongVram();
    void setDungLuongVram(int dungLuongVram);
    void inthongTinLinhKien() override;
};
#endif