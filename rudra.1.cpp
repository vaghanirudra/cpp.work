#include <iostream>
using namespace std;

int main()
{
    int size;

    cout << "Enter array size: ";
    cin >> size;

    int a[size];

    cout << "Enter array elements:" << endl;

    for (int i = 0; i < size; i++)
    {
        cout << "a[" << i << "] = ";
        cin >> a[i];
    }

    cout << "Even elements of an Array: ";

    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 == 0)
        {
            cout << a[i] << " ";
        }
    }
}

/*
	output
	Enter array size: 10
	Enter array elements:
	a[0] = 1
	a[1] = 2
	a[2] = 3
	a[3] = 4
	a[4] = 5
	a[5] = 6
	a[6] = 7
	a[7] = 8
	a[8] = 9
	a[9] = 0
	Even elements of an Array: 2 4 6 8 0
	--------------------------------
	Process exited after 13.28 seconds with return value 0
	Press any key to continue . . .
*/