#include <iostream>
using namespace std;

int main()
{
    int code[50], gen[20];
    int n,g,i,j;
	cout<< "Enter number of received bits: ";
    cin >> n;

    cout << "Enter received codeword: ";
    for(i = 0; i < n; i++)
        cin >> code[i];

    cout << "Enter number of generator bits: ";
    cin >> g;

    cout << "Enter generator bits: ";
    for(i = 0; i < g; i++)
        cin >> gen[i];

    for(i = 0; i <= n - g; i++)
    {
        if(code[i] == 1)
        {
            for(j = 0; j < g; j++)
                code[i + j] = code[i + j] ^ gen[j];
        }
    }

    cout<< "\nRemainder: ";
    for(i = n - g + 1; i < n; i++)
        cout << code[i];

    for(i = n - g + 1; i < n; i++)
    {
        if(code[i] == 1)
        {
            cout<<"\nError present.";
            return 0;
        }
    }

    cout<<"\nNo error present.";

    return 0;
}
