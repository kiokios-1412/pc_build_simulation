#ifndef LINHKIEN_H
#define LINHKIEN_H
#include <bits/stdc++.h>
using namespace std;

class LinhKien {
private:
    string maLinhKien;
    string tenLinhKien;
    double congsuatTieuThu;
    double Giatien;
    double congSuatToida;
public:
    LinhKien();
    LinhKien(string maLinhKien, string tenLinhKien, double congsuatTieuThu, double Giatien, double congSuatToida);
    virtual ~LinhKien();
    string getMaLinhKien();
    string getTenLinhKien();
    double getCongSuatTieuThu();
    double getGiaTien();
    virtual double getCongSuatToida();
    void setMaLinhKien(string maLinhKien);
    void setTenLinhKien(string tenLinhKien);
    void setCongSuatTieuThu(double congsuatTieuThu);
    void setGiaTien(double Giatien);
    void setCongSuatToida(double congSuatToida);
    virtual void inthongTinLinhKien();
};
#endif