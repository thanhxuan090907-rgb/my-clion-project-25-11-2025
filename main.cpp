#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main () {
    srand(time(0));
    int sobimat = rand() % 100;
    int doan;
    int attempts = 0;

    cout << "=== CHAO MUNG DEN VS GAME DOAN SO ====" << endl;
    cout << "May tính da chon mot so tu 1 den 100." << endl;

    do {
        cout << "Nhap so ba doan: ";
        cin >> doan;
        attempts++;

        if (doan > sobimat) {
            cout << "Sai roi so doan lon hon so bi mat." << endl;
        }else if (doan < sobimat) {
            cout << "Sai roi so doan be hon so bi mat" << endl;

        }else {
            cout << "Chuc mung ban da doan dung" << endl;
            cout << "Ban mat tong cong " << attempts << "lan doan" << endl;
        }

    }while (doan != sobimat);
    return 0;
}