/*#include <iostream>
using namespace std;

int main()
{
    int units;
    double bill, totalBill = 0;
    int count = 0;

    for (int i = 1; i <= 8; i++)
    {
        cout << "Enter units for Room " << i << ": ";
        cin >> units;

        while (units < 0)
        {
            cout << "Invalid units. Enter again: ";
            cin >> units;
        }

        if (units <= 100)
            bill = units * 22;
        else
            bill = (100 * 22) + ((units - 100) * 30);

        cout << "Room " << i << " Bill = Rs. " << bill << endl;

        totalBill = totalBill + bill;

        if (bill > 3000)
            count++;
    }

    cout << "\nTotal Bill = Rs. " << totalBill;
    cout << "\nRooms with bill above 3000 = " << count;

    return 0;
}*/


/*#include <iostream>
using namespace std;

int main()
{
    int steps;
    int total = 0;
    int targetDays = 0;
    int highest = 0;
    int highestDay = 0;
    double average;

    for (int i = 1; i <= 7; i++)
    {
        cout << "Enter steps for Day " << i << ": ";
        cin >> steps;

        while (steps < 0 || steps > 50000)
        {
            cout << "Invalid steps. Enter again: ";
            cin >> steps;
        }

        total = total + steps;

        if (steps >= 10000)
            targetDays++;

        if (i == 1 || steps > highest)
        {
            highest = steps;
            highestDay = i;
        }
    }

    average = total / 7.0;

    cout << "\nTotal Steps = " << total;
    cout << "\nDaily Average = " << average;
    cout << "\nDays Reached Target = " << targetDays;
    cout << "\nHighest Steps = " << highest;
    cout << "\nDay Number = " << highestDay;

    return 0;
}*/

/*#include <iostream>
using namespace std;

void displayWelcome()
{
    cout << "Welcome to Programming Fundamentals Lab";
}

int main()
{
    displayWelcome();

    return 0;
}*/

/*#include <iostream>
using namespace std;

void multiplicationTable(int num)
{
    for (int i = 1; i <= 10; i++)
    {
        cout << num << " x " << i << " = " << num * i << endl;
    }
}

int main()
{
    int num;

    cout << "Enter a number: ";
    cin >> num;

    multiplicationTable(num);

    return 0;
}*/

/*#include <iostream>
using namespace std;

int findHighest(int a, int b, int c)
{
    int highest = a;

    if (b > highest)
        highest = b;

    if (c > highest)
        highest = c;

    return highest;
}

int main()
{
    int a, b, c;

    cout << "Enter marks of three students: ";
    cin >> a >> b >> c;

    cout << "Highest mark = " << findHighest(a, b, c);

    return 0;
}*/

/*#include <iostream>
using namespace std;

void checkEvenOdd()
{
    int num;

    cout << "Enter an integer: ";
    cin >> num;

    if (num % 2 == 0)
        cout << num << " is Even";
    else
        cout << num << " is Odd";
}

int main()
{
    checkEvenOdd();

    return 0;
}*/

/*#include <iostream>
using namespace std;

char calculateGrade(double percentage)
{
    if (percentage >= 80)
        return 'A';
    else if (percentage >= 70)
        return 'B';
    else if (percentage >= 60)
        return 'C';
    else
        return 'F';
}

int main()
{
    double percentage;

    cout << "Enter percentage: ";
    cin >> percentage;

    cout << "Grade = " << calculateGrade(percentage);

    return 0;
}*/

/*#include <iostream>
using namespace std;

int calculateArea(int length, int width)
{
    int area = length * width;

    return area;
}

int calculatePerimeter(int length, int width)
{
    int perimeter = 2 * (length + width);

    return perimeter;
}

int main()
{
    int length, width;

    cout << "Enter length: ";
    cin >> length;

    cout << "Enter width: ";
    cin >> width;

    cout << "Area = " << calculateArea(length, width) << endl;

    cout << "Perimeter = " << calculatePerimeter(length, width);

    return 0;
}*/

/*#include <iostream>
using namespace std;

double addition(double a, double b)
{
    return a + b;
}

double subtraction(double a, double b)
{
    return a - b;
}

double multiplication(double a, double b)
{
    return a * b;
}

double division(double a, double b)
{
    return a / b;
}

int main()
{
    int choice;
    double num1, num2;

    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    if (choice == 1)
    {
        cout << "Result = " << addition(num1, num2);
    }
    else if (choice == 2)
    {
        cout << "Result = " << subtraction(num1, num2);
    }
    else if (choice == 3)
    {
        cout << "Result = " << multiplication(num1, num2);
    }
    else if (choice == 4)
    {
        if (num2 == 0)
            cout << "Division by zero is not allowed";
        else
            cout << "Result = " << division(num1, num2);
    }
    else
    {
        cout << "Invalid choice";
    }

    return 0;
}*/

