

/*#include <iostream>
using namespace std;

int calculatePower(int base, int exponent)
{
    if (exponent == 0)
    {
        return 1;
    }
    else
    {
        return base * calculatePower(base, exponent - 1);
    }
}

int main()
{
    int base, exponent;

    cout << "Enter base: ";
    cin >> base;

    cout << "Enter exponent: ";
    cin >> exponent;

    int result = calculatePower(base, exponent);

    cout << base << " raised to the power "
        << exponent << " = " << result;

    return 0;
}*/


/*#include <iostream>
using namespace std;

int sumDigits(int number)
{
    if (number == 0)
    {
        return 0;
    }
    else
    {
        return (number % 10) + sumDigits(number / 10);
    }
}

int main()
{
    int number;

    cout << "Enter a positive integer: ";
    cin >> number;

    int result = sumDigits(number);

    cout << "Sum of digits = " << result;

    return 0;
}*/


/*#include <iostream>
using namespace std;

int linearSearch(int rollNumbers[], int size, int key)
{
    for (int i = 0; i < size; i++)
    {
        if (rollNumbers[i] == key)
        {
            return i;
        }
    }

    return -1;
}

int main()
{
    int rollNumbers[10] = { 102, 115, 108, 121, 135,
                           140, 118, 150, 127, 132 };

    int key;

    cout << "Roll numbers: ";

    for (int i = 0; i < 10; i++)
    {
        cout << rollNumbers[i] << " ";
    }

    cout << "\nEnter roll number to search: ";
    cin >> key;

    int result = linearSearch(rollNumbers, 10, key);

    if (result != -1)
    {
        cout << "Roll number found at position "
            << result + 1;
    }
    else
    {
        cout << "Roll number not found";
    }

    return 0;
}*/


/*#include <iostream>
using namespace std;

void bubbleSort(int prices[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (prices[j] > prices[j + 1])
            {
                int temp = prices[j];

                prices[j] = prices[j + 1];

                prices[j + 1] = temp;
            }
        }
    }
}

int main()
{
    int prices[8] = { 120, 800, 275, 150, 620, 340, 90, 500 };

    cout << "Original prices: ";

    for (int i = 0; i < 8; i++)
    {
        cout << prices[i] << " ";
    }

    bubbleSort(prices, 8);

    cout << "\nSorted prices: ";

    for (int i = 0; i < 8; i++)
    {
        cout << prices[i] << " ";
    }

    return 0;
}*/