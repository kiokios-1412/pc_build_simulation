#include "PCBuild.h"

PCBuild::PCBuild() {}

PCBuild::~PCBuild() {
    for (int i = 0; i < linhKienList.size(); ++i) {
        delete linhKienList[i];
    }
}

void PCBuild::themLinhKien(LinhKien* linhKien) {
    linhKienList.push_back(linhKien);
}

void PCBuild::xoaLinhKien(string maLinhKien) {
    for (int i = 0; i < linhKienList.size(); ++i) {
        if (linhKienList[i]->getMaLinhKien() == maLinhKien) {
            delete linhKienList[i];
            linhKienList.erase(linhKienList.begin() + i);
            break;
        }
    }
}

int PCBuild::tinhTongGiaTien() {
    int tongGiaTien = 0;
    for (int i = 0; i < linhKienList.size(); ++i) {
        tongGiaTien += linhKienList[i]->getGiaTien();
    }
    return tongGiaTien;
}

bool PCBuild::kiemtranguondien() {
    double tongCongSuatTieuThu = 0;
    double congSuatToida = 0;
    for (int i = 0; i < linhKienList.size(); ++i) {
        tongCongSuatTieuThu += linhKienList[i]->getCongSuatTieuThu();
        congSuatToida = linhKienList[i]->getCongSuatToida();
    }
    if (tongCongSuatTieuThu > congSuatToida) {
            return false;
        }
    return true;
    }

bool PCBuild::kiemtratuongthich() {
    // kiem tra co CPU va RAM khong
    bool hasCPU = false;
    bool hasRAM = false;
    bool thieulinhkien = false;
    if (!hasCPU) {
        cout << "Thieu CPU trong PCBuild." << endl;
        thieulinhkien = true;
    }
    if (!hasRAM) {
        cout << "Thieu RAM trong PCBuild." << endl;
        thieulinhkien = true;
    }
    if (thieulinhkien) {
        cout << "Vui long them day du linh kien vao PCBuild de may tinh hoat dong tot nhat." << endl;
        return false;
    }
    return true;
}
