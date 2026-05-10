#include "LinhKien.h"

LinhKien::LinhKien(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida) : 
    maLinhKien(maLinhKien), tenLinhKien(tenLinhKien), congsuatTieuThu(congsuatTieuThu), Giatien(Giatien), congSuatToida(congSuatToida) {}

LinhKien::~LinhKien() {}

string LinhKien::getMaLinhKien() {
    return maLinhKien;
}

string LinhKien::getTenLinhKien() {
    return tenLinhKien;
}

double LinhKien::getCongSuatTieuThu() {
    return congsuatTieuThu;
}

double LinhKien::getGiaTien() {
    return Giatien;
}

double LinhKien::getCongSuatToida() {
    return 0;
}

void LinhKien::setMaLinhKien(string maLinhKien) {
    this->maLinhKien = maLinhKien;
}

void LinhKien::setTenLinhKien(string tenLinhKien) {
    this->tenLinhKien = tenLinhKien;
}

void LinhKien::setCongSuatTieuThu(double congsuatTieuThu) {
    this->congsuatTieuThu = congsuatTieuThu;
}

void LinhKien::setCongSuatToida(double congSuatToida) {
    this->congSuatToida = congSuatToida;
}

void LinhKien::setGiaTien(double Giatien) {
    this->Giatien = Giatien;
}

void LinhKien::inthongTinLinhKien() {
    cout << "Ma linh kien: " << maLinhKien << endl;
    cout << "Ten linh kien: " << tenLinhKien << endl;
    cout << "Cong suat tieu thu: " << congsuatTieuThu << endl;
    cout << "Gia tien: " << Giatien << endl;
}

