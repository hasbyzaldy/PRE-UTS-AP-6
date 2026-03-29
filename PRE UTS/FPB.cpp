#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    system("cls");
    int a, b, temp;

    cout << "Masukkan dua angka: ";
    cin >> a >> b;

    while (b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }

    cout << "FPB = " << a;
}