#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of bits in received code: ";
    cin >> n;

    vector<int> hamming(n + 1);

    cout << "Enter received code: ";
    for (int i = 1; i <= n; i++)
    {
        cin >> hamming[i];
    }

    int errorPosition = 0;

    // Calculate R1
    int R1 = 0;
    for (int i = 1; i <= n; i++)
    {
        if ((i & 1) != 0)
            R1 = R1 ^ hamming[i];
    }

    // Calculate R2
    int R2 = 0;
    for (int i = 1; i <= n; i++)
    {
        if ((i & 2) != 0)
            R2 = R2 ^ hamming[i];
    }

    // Calculate R4
    int R4 = 0;
    for (int i = 1; i <= n; i++)
    {
        if ((i & 4) != 0)
            R4 = R4 ^ hamming[i];
    }

    cout << "\nR1 = " << R1 << endl;
    cout << "R2 = " << R2 << endl;
    cout << "R4 = " << R4 << endl;

    // Find error position
    errorPosition = R1 * 1 + R2 * 2 + R4 * 4;

    if (errorPosition == 0)
    {
        cout << "\nNo error detected." << endl;
    }
    else
    {
        cout << "\nError detected at position: "
             << errorPosition << endl;

        // Correct the error
        hamming[errorPosition] =
            hamming[errorPosition] ^ 1;

        cout << "Corrected code: ";

        for (int i = 1; i <= n; i++)
        {
            cout << hamming[i];
        }

        cout << endl;
    }

    // Display original data bits
    cout << "Original data bits: ";

    for (int i = 1; i <= n; i++)
    {
        if ((i & (i - 1)) != 0)
        {
            cout << hamming[i];
        }
    }

    cout << endl;

    return 0;
}
