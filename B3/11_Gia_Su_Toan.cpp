#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int a = rand() % 900 + 100, b = rand() % 900 + 100, dapAn;
    cout << "Hay tinh phep cong sau: " << endl << a << " + " << b << " = ";
    cin >> dapAn;
    if (dapAn == a + b) cout << "Chuc mung! Ban da tra loi dung.";
    else cout << "Ket qua khong chinh xac. Dap an dung la: " << a + b;
    cout << endl; return 0;
}