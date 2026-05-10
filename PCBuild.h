#ifndef PCBUILD_H
#define PCBUILD_H
#include "CPU.h"
#include "GPU.h"
#include "RAM.h"
#include "PSU.h"

class PCBuild {
public:
    vector<LinhKien*> linhKienList;
    PCBuild();
    ~PCBuild();
    void themLinhKien(LinhKien* linhKien);
    void xoaLinhKien(string maLinhKien);
    int tinhTongGiaTien();
    bool kiemtranguondien();
    bool kiemtratuongthich();
};
#endif