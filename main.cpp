#include <iostream>
#include "create.h"
#include "sorted.h"
using namespace std;

int main() {
    int n;
    cout << "Nhap so phan tu: ";
    cin >> n;

    while (n > 100) {
        cout << "Loi:";
        cin >> n;
    }

    cout << "So phan tu: " << n << endl;
    int* arr = new int[n];

    create(arr, n);
    print(arr, n);
    print_checked(arr, n);

    delete[] arr; // giải phóng bộ nhớ
    return 0;
}
