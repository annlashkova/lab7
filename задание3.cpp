#include <iostream>
using namespace std;

int countBusy(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] >= 10 && a[i] <= 100) count++;
    return count;
}

int main() {
    const int MAX = 100;
    int orders[MAX];
    int n;

    cout << "Enter number of hours: ";
    do { cin >> n; } while (n < 1 || n > MAX);

    for (int i = 0; i < n; i++) {
        cout << "Hour " << i + 1 << ": ";
        do { cin >> orders[i]; } while (orders[i] < 0 || orders[i] > 100);
    }

    cout << "Busy hours (10 or more orders): " << countBusy(orders, n) << endl;
    return 0;
}