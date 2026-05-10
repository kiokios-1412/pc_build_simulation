#include "RAM.h"

RAM::RAM(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida, int dungLuong, int bus) :
LinhKien(maLinhKien, tenLinhKien, congsuatTieuThu, Giatien, congSuatToida), dungLuong(dungLuong), bus(bus) {}

RAM::~RAM() {}

int RAM::getDungLuong() {
    return dungLuong;
}

int RAM::getBus() {
    return bus;
}

void RAM::setDungLuong(int dungLuong) {
    this->dungLuong = dungLuong;
}

void RAM::setBus(int bus) {
    this->bus = bus;
}

void RAM::inthongTinLinhKien() {
    LinhKien::inthongTinLinhKien();
    cout << "Dung luong RAM: " << dungLuong << " GB" << endl;
    cout << "Bus RAM: " << bus << " MHz" << endl;
}

