#include <iostream>
using namespace std;

int main() {
    const int N = 5;
    int orders[N];
    int sum = 0;

    cout << "Enter orders for 5 hours (0..100):\n";
    for (int i = 0; i < N; i++) {
        do {
            cout << "Hour " << (i + 1) << ": ";
            cin >> orders[i];
        } while (orders[i] < 0 || orders[i] > 100);
        sum += orders[i];
    }

    double average = (double)sum / N;

    cout << "Sum: " << sum << endl;
    cout << "Average: " << average << endl;

    return 0;
}