#include <iostream>
#include <vector>
#include <string>

using namespace std;

// ================== CLASS WORK ==================
class Work {
private:
    int id;
    string name;
    string description;

public:
    // Constructor
    Work() : id(0), name(""), description("") {}

    Work(int id, string name, string description) {
        this->id = id;
        this->name = name;
        this->description = description;
    }

    // Getter
    int getId() const {
        return id;
    }

    string getName() const {
        return name;
    }

    // Setter
    void setName(const string& name) {
        this->name = name;
    }

    void setDescription(const string& description) {
        this->description = description;
    }

    // Nhap thong tin
    void input() {
        cout << "Nhap ID: ";
        cin >> id;

        cout << "Nhap ten cong viec: ";
        getline(cin >> ws, name);

        cout << "Nhap mo ta: ";
        getline(cin, description);
    }

    // Xuat thong tin
    void output() const {
        cout << "ID: " << id
             << " | Ten: " << name
             << " | Mo ta: " << description << endl;
    }
};

// ================== CLASS WORK MANAGER ==================
class WorkManager {
private:
    vector<Work> works;

    // Kiem tra ID trung
    bool isIdExist(int id) const {
        for (const auto& w : works) {
            if (w.getId() == id)
                return true;
        }
        return false;
    }

public:
    // CREATE
    void addWork() {
        Work w;
        w.input();

        if (isIdExist(w.getId())) {
            cout << "ID da ton tai! Khong the them.\n";
            return;
        }

        works.push_back(w);
        cout << "Them cong viec thanh cong!\n";
    }

    // READ
    void showAll() const {
        if (works.empty()) {
            cout << "Danh sach cong viec rong!\n";
            return;
        }

        for (const auto& w : works) {
            w.output();
        }
    }

    // UPDATE
    void updateWork(int id) {
        for (auto& w : works) {
            if (w.getId() == id) {
                string name, desc;

                cout << "Nhap ten moi: ";
                getline(cin >> ws, name);

                cout << "Nhap mo ta moi: ";
                getline(cin, desc);

                w.setName(name);
                w.setDescription(desc);

                cout << "Cap nhat cong viec thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay cong viec can cap nhat!\n";
    }

    // DELETE
    void deleteWork(int id) {
        for (auto it = works.begin(); it != works.end(); ++it) {
            if (it->getId() == id) {
                works.erase(it);
                cout << "Xoa cong viec thanh cong!\n";
                return;
            }
        }
        cout << "Khong tim thay cong viec can xoa!\n";
    }
};

// ================== MAIN ==================
int main() {
    WorkManager manager;
    int choice, id;

    do {
        cout << "\n===== WORK MANAGER =====\n";
        cout << "1. Them cong viec\n";
        cout << "2. Hien thi danh sach\n";
        cout << "3. Cap nhat cong viec\n";
        cout << "4. Xoa cong viec\n";
        cout << "0. Thoat\n";
        cout << "Chon: ";
        cin >> choice;

        switch (choice) {
        case 1:
            manager.addWork();
            break;

        case 2:
            manager.showAll();
            break;

        case 3:
            cout << "Nhap ID can cap nhat: ";
            cin >> id;
            manager.updateWork(id);
            break;

        case 4:
            cout << "Nhap ID can xoa: ";
            cin >> id;
            manager.deleteWork(id);
            break;

        case 0:
            cout << "Thoat chuong trinh!\n";
            break;

        default:
            cout << "Lua chon khong hop le!\n";
        }
    } while (choice != 0);

    return 0;
}

