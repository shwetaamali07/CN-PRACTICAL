#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m;
    cout << "Enter number of data bits: ";
    cin >> m;

    vector<int> data(m);

    cout << "Enter data bits: ";
    for (int i = 0; i < m; i++) {
        cin >> data[i];
    }

    // Calculate number of parity bits
    int r = 0;
    while ((1 << r) < (m + r + 1)) {
        r++;
    }

    int n = m + r;
    vector<int> hamming(n + 1, 0);

    // Place data bits
    int j = 0;
    for (int i = 1; i <= n; i++) {
        if ((i & (i - 1)) != 0) {
            hamming[i] = data[j++];
        }
    }

    // Calculate parity bits (even parity)
    for (int p = 1; p <= n; p *= 2) {
        int parity = 0;

        for (int i = 1; i <= n; i++) {
            if ((i & p) != 0) {
                parity ^= hamming[i];
            }
        }

        hamming[p] = parity;
    }

    cout << "Hamming Code: ";
    for (int i = 1; i <= n; i++) {
        cout << hamming[i];
    }

    cout << endl;

    return 0;
}
