#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number of rows: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        // 1. Print leading spaces (n - i)
        for (int j = 1; j <= n - i; j++) {
            cout << " ";
        }

        // 2. Print stars (2*i - 1) without extra spaces
        for (int j = 1; j <= 2 * i - 1; j++) {
            cout << "*";
        }

        cout << endl;
    }
    return 0;
}
