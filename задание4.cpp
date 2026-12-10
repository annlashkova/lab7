#include <iostream>
using namespace std;

void addOrders(int a[][3], int rows) {
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < 3; j++)
            if (a[i][j] >= 0 && a[i][j] <= 100)
                a[i][j] = (a[i][j] + 3 <= 100) ? a[i][j] + 3 : 100;
}

int main() {
    const int MAX = 100;
    int orders[MAX][3];
    int rows;

    cout << "Enter number of rows: ";
    do { cin >> rows; } while (rows < 1 || rows > MAX);

    cout << "Enter orders (0..100):\n";
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < 3; j++) {
            cout << "Row " << i + 1 << ", col " << j + 1 << ": ";
            do { cin >> orders[i][j]; } while (orders[i][j] < 0 || orders[i][j] > 100);
        }

    addOrders(orders, rows);

    cout << "After (+3):\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) cout << orders[i][j] << " ";
        cout << endl;
    }

    return 0;
}