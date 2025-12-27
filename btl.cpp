#include <iostream>
#include <vector>
#include <string>

using namespace std;

class Work {
private:
    int id;
    string noiDung;
    int soGio;
    string ngayTao;
    string trangThai;

public:
    static int autoId;

    Work() {
        id = ++autoId;
        trangThai = "Dang lam";
    }

    void nhap() {
        cin.ignore();
        cout << "Nhap noi dung cong viec: ";
        getline(cin, noiDung);
        cout << "Nhap so gio thuc hien: ";
        cin >> soGio;
        cin.ignore();
        cout << "Nhap ngay tao (dd/MM/yyyy): ";
        getline(cin, ngayTao);
    }

    void xuat() {
        cout << "ID: " << id << endl;
        cout << "Noi dung: " << noiDung << endl;
        cout << "So gio: " << soGio << endl;
        cout << "Ngay tao: " << ngayTao << endl;
        cout << "Trang thai: " << trangThai << endl;
        cout << "------------------------\n";
    }

    int getId() {
        return id;
    }

    string getTrangThai() {
        return trangThai;
    }

    void setNoiDung(string nd) {
        noiDung = nd;
    }

    bool doiTrangThai(string tt) {
        if (trangThai != "Dang lam")
            return false;
        trangThai = tt;
        return true;
    }
};

int Work::autoId = 0;

class WorkManager {
private:
    vector<Work> list;

public:
    void hienThi() {
        if (list.size() == 0) {
            cout << "Danh sach rong!\n";
            return;
        }
        for (int i = 0; i < list.size(); i++) {
            list[i].xuat();
        }
    }

    void themCongViec() {
        Work w;
        w.nhap();
        list.push_back(w);
        cout << "Them cong viec thanh cong!\n";
    }

    void capNhatNoiDung() {
        int id;
        cin.ignore();
        cout << "Nhap ID cong viec: ";
        cin >> id;
        cin.ignore();

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                string nd;
                cout << "Nhap noi dung moi: ";
                getline(cin, nd);
                list[i].setNoiDung(nd);
                cout << "Cap nhat thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay cong viec!\n";
    }

    void chuyenTrangThai() {
        int id, chon;
        cout << "Nhap ID cong viec: ";
        cin >> id;

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getId() == id) {
                cout << "1. Hoan thanh\n2. Khong hoan thanh\nChon: ";
                cin >> chon;

                if (chon == 1 && list[i].doiTrangThai("Hoan thanh")) {
                    cout << "Da hoan thanh cong viec!\n";
                } else if (chon == 2 && list[i].doiTrangThai("Khong hoan thanh")) {
                    cout << "Da cap nhat trang thai!\n";
                } else {
                    cout << "Chi duoc doi trang thai khi Dang lam!\n";
                }
                return;
            }
        }
        cout << "Khong tim thay cong viec!\n";
    }

    void locTheoTrangThai() {
        int chon;
        cout << "1. Dang lam\n2. Hoan thanh\n3. Khong hoan thanh\nChon: ";
        cin >> chon;

        string tt;
        if (chon == 1) tt = "Dang lam";
        else if (chon == 2) tt = "Hoan thanh";
        else tt = "Khong hoan thanh";

        for (int i = 0; i < list.size(); i++) {
            if (list[i].getTrangThai() == tt) {
                list[i].xuat();
            }
        }
    }
};

int main() {
    WorkManager manager;
    int choice;

    do {
        cout << "\n-------------------MENU----------------------\n";
        cout << "1. Hien thi danh sach\n";
        cout << "2. Them cong viec\n";
        cout << "3. Cap nhat noi dung CV\n";
        cout << "4. Chuyen trang thai\n";
        cout << "5. Loc cong viec theo trang thai\n";
        cout << "6. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
        case 1:
            manager.hienThi();
            break;
        case 2:
            manager.themCongViec();
            break;
        case 3:
            manager.capNhatNoiDung();
            break;
        case 4:
            manager.chuyenTrangThai();
            break;
        case 5:
            manager.locTheoTrangThai();
            break;
        case 6:
            cout << "Thoat chuong trinh!\n";
            break;
        default:
            cout << "Lua chon khong hop le!\n";
        }
    } while (choice != 6);

    return 0;
}

