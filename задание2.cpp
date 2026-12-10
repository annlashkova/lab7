#include <iostream>
using namespace std;

int main() {
    const int CASHIERS = 2;
    const int HOURS = 3;
    int orders[CASHIERS][HOURS];

    cout << "Enter orders for 2 cashiers over 3 hours (0..100):\n";
    for (int c = 0; c < CASHIERS; c++) {
        for (int h = 0; h < HOURS; h++) {
            do {
                cout << "Cashier " << (c + 1) << ", hour " << (h + 1) << ": ";
                cin >> orders[c][h];
            } while (orders[c][h] < 0 || orders[c][h] > 100);
        }
    }

    for (int c = 0; c < CASHIERS; c++) {
        int sum = 0;
        for (int h = 0; h < HOURS; h++) {
            sum += orders[c][h];
        }
        cout << "Sum for cashier " << (c + 1) << ": " << sum << endl;
    }

    return 0;
}