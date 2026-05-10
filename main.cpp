#include "CPU.h"
#include "GPU.h"
#include "RAM.h"
#include "PSU.h"
#include "PCBuild.h"

int main() {
    // Tao kho linh kien
    vector<LinhKien*> linhKienList;
    linhKienList.push_back(new CPU("CPU001", "Intel Core i9-13900K", 125, 500, 250, 24, 32, 5.8));
    linhKienList.push_back(new GPU("GPU001", "NVIDIA GeForce RTX 4090", 350, 1500, 450, 24));
    linhKienList.push_back(new RAM("RAM001", "Corsair Vengeance LPX 32GB", 10, 150, 0, 32, 3200));
    linhKienList.push_back(new PSU("PSU001", "Corsair RM850x", 0, 150, 850, "80 Plus Gold"));

    // Tao PCBuild
    PCBuild pcBuild;

    int choice;
    while (true) {
        cout << "1. Xem danh sach linh kien" << endl;
        cout << "2. Them linh kien vao PCBuild" << endl;
        cout << "3. Xem cau hinh PCBuild hien tai" << endl;
        cout << "4. Xoa linh kien khoi PCBuild" << endl;
        cout << "5. Kiem tra tinh tuong thich" << endl;
        cout << "0. Thoat" << endl;
        cout << "Nhap lua chon: ";
        cin >> choice;
        if (choice == 0) {
            break;
        }
        switch (choice) {
            case 1:
                cout << "Danh sach linh kien:" << endl;
                for (int i = 0; i < linhKienList.size(); ++i) {
                    cout << i + 1 << ". " << linhKienList[i]->getTenLinhKien() << " (Ma: " << linhKienList[i]->getMaLinhKien() << ")" << endl;
                }
                cout << endl;
                break;
            case 2: {
                int index;
                cout << "Nhap so thu tu linh kien can them: ";
                cin >> index;
                if (index > 0 && index <= linhKienList.size()) {
                    pcBuild.themLinhKien(linhKienList[index - 1]);
                    cout << "Da them " << linhKienList[index - 1]->getTenLinhKien() << " vao PCBuild." << endl;
                } else {
                    cout << "Lua chon khong hop le." << endl;
                }
                cout << endl;
                break;
            }
            case 3: {
                cout << "Cau hinh PCBuild hien tai:" << endl;
                // Hien thi thong tin linh kien da them vao PCBuild
                if (pcBuild.linhKienList.empty()) {
                    cout << "Chua co linh kien nao trong PCBuild. Vui long them linh kien." << endl;
                } else {
                    for (int i = 0; i < pcBuild.linhKienList.size(); ++i) {
                        cout << "Linh kien " << i + 1 << ":" << endl;
                        pcBuild.linhKienList[i]->inthongTinLinhKien();
                        cout << "-------------------------" << endl;
                    }
                    cout << "Tong gia tien: " << pcBuild.tinhTongGiaTien() << " USD" << endl;
                }
                cout << endl;
                break;
            }
            case 4: {
                string maLinhKien;
                cout << "Nhap ma linh kien can xoa: ";
                cin >> maLinhKien;
                pcBuild.xoaLinhKien(maLinhKien);
                cout << "Da xoa linh kien co ma " << maLinhKien << " khoi PCBuild." << endl;
                cout << endl;
                break;
            }
            case 5: {
                double tongCongSuat = 0;
                for (int i = 0; i < pcBuild.linhKienList.size(); ++i) {
                    tongCongSuat += pcBuild.linhKienList[i]->getCongSuatTieuThu();
                }
                cout << "Tong cong suat tieu thu: " << tongCongSuat << " W" << endl;
                if (pcBuild.kiemtratuongthich()) {
                    cout << "Cac linh kien tuong thich voi nhau." << endl;
                } else {
                    cout << "Cac linh kien khong tuong thich voi nhau." << endl;
                }
                cout << endl;
                break;
            }
            default:
                cout << "Lua chon khong hop le." << endl;
                cout << endl;
                break;
        }
    }
    return 0;
}

