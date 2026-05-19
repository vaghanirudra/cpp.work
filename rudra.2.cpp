#include <iostream>
using namespace std;

int main()
{
    int first, second;

    cout << "Enter the first number: ";
    cin >> first;

    cout << "Enter the second number: ";
    cin >> second;

    int leapYears[100];
    int index = 0;

    for (int year = first; year <= second; year++)
    {
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        {
            leapYears[index] = year;
            index++;
        }
    }

    cout << "The array is: ";

    for (int i = 0; i < index; i++)
    {
        cout << leapYears[i];

        if (i != index - 1)
        {
            cout << ", ";
        }
    }
}

/*
	output
	Enter the first number: 2020
	Enter the second number: 2050
	The array is: 2020, 2024, 2028, 2032, 2036, 2040, 2044, 2048
	--------------------------------
	Process exited after 9.977 seconds with return value 0
	Press any key to continue . . .
*/