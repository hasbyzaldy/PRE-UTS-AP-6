#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    system("cls");
    int n, rev = 0;

    cout << "Masukkan angka: ";
    cin >> n;

    while (n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }

    cout << "Hasil reverse: " << rev;
}