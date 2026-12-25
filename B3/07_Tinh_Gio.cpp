#include <iostream>
using namespace std;
int main() {
    int giay;
    cout << "Nhap so giay: "; cin >> giay;
    if (giay < 0) { cout << "So giay khong hop le."; return 0; }
    int ngay = giay / 86400; giay %= 86400;
    int gio = giay / 3600; giay %= 3600;
    int phut = giay / 60, giayConLai = giay % 60;
    if (ngay) cout << ngay << " ngay ";
    if (gio) cout << gio << " gio ";
    if (phut) cout << phut << " phut ";
    if (giayConLai) cout << giayConLai << " giay";
    if (!ngay && !gio && !phut && !giayConLai) cout << "0 giay";
    cout << endl; return 0;
}