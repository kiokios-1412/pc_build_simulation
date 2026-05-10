#include "GPU.h"

GPU::GPU(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida, int dungLuongVram) : 
LinhKien(maLinhKien, tenLinhKien, congsuatTieuThu, Giatien, congSuatToida), dungLuongVram(dungLuongVram) {}

GPU::~GPU() {}

int GPU::getDungLuongVram() {
    return dungLuongVram;
}

void GPU::setDungLuongVram(int dungLuongVram) {
    this->dungLuongVram = dungLuongVram;
}

void GPU::inthongTinLinhKien() {
    LinhKien::inthongTinLinhKien();
    cout << "Dung luong VRAM: " << dungLuongVram << " GB" << endl;
}

