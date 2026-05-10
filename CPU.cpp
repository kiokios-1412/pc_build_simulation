#include "CPU.h"

CPU::CPU(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida, int socore, int soThread, double xungNhip) : 
    LinhKien(maLinhKien, tenLinhKien, congsuatTieuThu, Giatien, congSuatToida), socore(socore), soThread(soThread), xungNhip(xungNhip) {}

CPU::~CPU() {}

int CPU::getsocore() {
    return socore;
}

int CPU::getsoThread() {
    return soThread;
}

double CPU::getXungNhip() {
    return xungNhip;
}

void CPU::setsocore(int socore) {
    this->socore = socore;
}

void CPU::setsoThread(int soThread) {
    this->soThread = soThread;
}

void CPU::setXungNhip(double xungNhip) {
    this->xungNhip = xungNhip;
}

void CPU::inthongTinLinhKien() {
    LinhKien::inthongTinLinhKien();
    cout << "So core: " << socore << endl;
    cout << "So thread: " << soThread << endl;
    cout << "Xung nhip: " << xungNhip << endl;
}


