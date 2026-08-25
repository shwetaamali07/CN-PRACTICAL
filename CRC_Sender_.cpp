#include <iostream>
using namespace std;

int main()
{
    int data[50], gen[20], temp[50];
    int n, g, i, j;

    cout << "Enter number of data bits: ";
    cin >> n;

    cout << "Enter data bits: ";
    for(i = 0; i < n; i++)
        cin >> data[i];

    cout << "Enter number of generator bits: ";
    cin >> g;

    cout << "Enter generator bits: ";
    for(i = 0; i < g; i++)
        cin >> gen[i];

    for(i = 0; i < n; i++)
        temp[i] = data[i];

    for(i = n; i < n + g - 1; i++)
        temp[i] = 0;

    for(i = 0; i < n; i++)
    {
        if(temp[i] == 1)
        {
            for(j = 0; j < g; j++)
                temp[i + j] = temp[i + j] ^ gen[j];
        }
    }

    cout << "\nCRC bits: ";
    for(i = n; i < n + g - 1; i++)
        cout << temp[i];

    cout << "\nTransmitted codeword: ";

    for(i = 0; i < n; i++)
        cout << data[i];

    for(i = n; i < n + g - 1; i++)
        cout << temp[i];

    return 0;
}
