#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Masukkan ukuran array: ";
    if (!(cin >> n) || n <= 0) {
        cout << "Ukuran array harus lebih dari 0." << endl;
        return 1;
    }

    int* arr = new int[n];

    cout << "Masukkan " << n << " angka:" << endl;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Isi array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    delete[] arr;
    return 0;
}
