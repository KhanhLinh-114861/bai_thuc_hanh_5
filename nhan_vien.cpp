#include <iostream>
#include <string>
using namespace std;

class NV {
private:
    string ten;
    float hsl;
    float pc;

public:
    NV() {
        ten = "";
        hsl = 0;
        pc = 0;
    }

    virtual ~NV() {}

    virtual void nhap() {
        cin.ignore();
        cout << "Nhap ten: ";
        getline(cin, ten);
        cout << "Nhap hsl: ";
        cin >> hsl;
        cout << "Nhap pc: ";
        cin >> pc;
    }

    virtual void in() {
        cout << "Ten: " << ten
             << ", He so luong: " << hsl
             << ", Phu cap: " << pc
             << ", Luong: " << luong();
    }

    virtual float luong() {
        return hsl * 2340 + pc;
    }
};

class CB : public NV {
private:
    string cv;
    float pccv;

public:
    CB() {
        cv = "";
        pccv = 0;
    }

    void nhap() {
        NV::nhap();
        cin.ignore();
        cout << "Nhap chuc vu: ";
        getline(cin, cv);
        cout << "Nhap phu cap chuc vu: ";
        cin >> pccv;
    }

    void in() {
        NV::in();
        cout << ", Chuc vu: " << cv
             << ", Phu cap cv: " << pccv << endl;
    }

    float luong() {
        return NV::luong() + pccv;
    }
};

int main() {
    NV* a[100];
    int n;

    cout << "Nhap so luong nhan su: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int chon;
        cout << "Nhap cho NV (chon 1), CB (chon 2): ";
        cin >> chon;

        if (chon == 1)
            a[i] = new NV();
        else if (chon == 2)
            a[i] = new CB();
        else {
            cout << "Lua chon khong hop le, mac dinh tao NV.\n";
            a[i] = new NV();
        }

        a[i]->nhap();
    }

    cout << "\nDanh sach nhan su:\n";
    for (int i = 0; i < n; i++) {
        a[i]->in();
        if (dynamic_cast<CB*>(a[i]) == nullptr) {
            cout << endl;
        }
    }

    for (int i = 0; i < n; i++) {
        delete a[i];
    }

    return 0;
}
