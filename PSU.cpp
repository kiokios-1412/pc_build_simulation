#include "PSU.h"

PSU::PSU(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida, string chuan80Plus) :
LinhKien(maLinhKien, tenLinhKien, 0, Giatien, congSuatToida), congSuatToida(congSuatToida), chuan80Plus(chuan80Plus) {}

PSU::~PSU() {}

double PSU::getCongSuatToida() {
    return congSuatToida;
}

void PSU::setCongSuatToida(double congSuatToida) {
    this->congSuatToida = congSuatToida;
}

void PSU::inthongTinLinhKien() {
    LinhKien::inthongTinLinhKien();
    cout << "Cong suat toi da: " << congSuatToida << " W" << endl;
    cout << "Chuan 80 Plus: " << chuan80Plus << endl;
}
