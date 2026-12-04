// ConsoleApplication6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
/*
#include<iostream>
using namespace std;
int main()
{
	const int SIZE = 5;
	string student[SIZE];
	const int ROW = 5;
	const int COL = 3;
	int marks[ROW][COL];
	int total = 0;
	int average = 0;
	string grade;
	for (int row = 0;row < 5;row++)
	{
		cout << "Enter the name of student" << endl;
		cin >> student[row];
	}
	
	for (int row = 0;row < 5;row++)
	{
		
		for (int col = 0;col < 3;col++)
		{
			cout << "Enter the marks " << (col + 1) << "of student " << (row + 1) << endl;
			cin >> marks[ROW][COL];
			total = total + marks[ROW][COL];
		}
		cout << " NAme of the student is: " << student[row] << endl;
		cout << "Total marks is:" << total << endl;
		average = total / 3;
		cout << "AVerage is:" << average << endl;
	}
	if (average >= 70)
	{
		grade = "distinchtion";
	}
	else if (average >= 55)
	{
		grade = "merit";
	}
	else if(average <= 40)
	{
		grade = "pass";
	}
	else
	{
		grade = "fail";

    }
	cout << "Grade of the student is: " << grade << endl;
}
#include<iostream>
using namespace std;
int main()
{
	const int Size = 7;
	string days[Size];
	const int row = 7, column = 24;
	int temp[row][column];
	int tempoftotalday = 0;
	int averageofday = 0;
	int totaltempofweek = 0;
	int average = 0;
	for (int day = 0;day < 7;day++)
	{
		cout << "Enter the name of the day: " << endl;
		cin >> days[day];
	}
	for (int row = 0;row < 7;row++)
	{
		for (int tem = 0;tem < 24;tem++)
		{
			cout << "Enter the temperature of hour "<< (tem + 1) << " of the day " << (row+1) << endl;
			cin >> temp[row][column];
			while (temp[row][column] < -20 || temp[row][column] > 250)
			{
				cout << "Invalid input" << endl;
				cout << "Enter again" << endl;
				cin >> temp[row][column];
			}
			tempoftotalday = tempoftotalday + temp[row][column];
		}
		cout << "Temperature of the whole day is " << tempoftotalday << endl;
		averageofday = tempoftotalday / 24;
		cout << "Average is: " << averageofday << endl;
	}
	totaltempofweek = totaltempofweek + tempoftotalday;
	cout << "Total temperature of the whole week is:" << endl;
	average = totaltempofweek / 7;
	cout << "Average of the temperatre of the whole week is:" << average << endl;

}*/
/*
#include <iostream>
using namespace std;

void displayMessage()
{
	cout << "Welcome to C++ Functions" << endl;
}

void calculateTotal()
{
	int total = 500;
	cout << "Total = " << total << endl;
}

int main()
{
	displayMessage();
	calculateTotal();

	return 0;
}*/

/*#include <iostream>
using namespace std;

int visits = 0;

void increment()
{
	visits++;
}

void display()
{
	cout << "Visits = " << visits << endl;
}

int main()
{
	increment();
	increment();
	increment();

	display();

	return 0;
}
*/
/*
#include <iostream>
using namespace std;

const int REGISTRATION_FEE = 500;

int calculateTotal(int courseFee)
{
	return courseFee + REGISTRATION_FEE;
}

int main()
{
	int courseFee;

	cout << "Enter course fee: ";
	cin >> courseFee;

	cout << "Total payable = Rs. " << calculateTotal(courseFee);

	return 0;
}*/

/*#include <iostream>
using namespace std;

bool isPositive(int number)
{
	if (number > 0)
		return true;
	else
		return false;
}

int main()
{
	int number;
	int count = 0;

	for (int i = 1; i <= 5; i++)
	{
		cout << "Enter number: ";
		cin >> number;

		if (isPositive(number))
		{
			count++;
		}
	}

	cout << "Positive numbers = " << count;

	return 0;
}*/

/*#include <iostream>
using namespace std;

void swapValues(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a, b;

    cout << "Enter two values: ";
    cin >> a >> b;

    cout << "Before swap: " << a << " " << b << endl;

    swapValues(a, b);

    cout << "After swap: " << a << " " << b;

    return 0;
}*/

/*#include <iostream>
using namespace std;

void addBonusByValue(int marks)
{
    marks = marks + 5;
}

void addBonusByReference(int &marks)
{
    marks = marks + 5;
}

int main()
{
    int marks1 = 70;
    int marks2 = 70;

    addBonusByValue(marks1);
    addBonusByReference(marks2);

    cout << "Marks by value = " << marks1 << endl;
    cout << "Marks by reference = " << marks2;

    return 0;
}*/

/*#include <iostream>
using namespace std;

const double PI = 3.14159;

double calculateArea(double side)
{
    return side * side;
}

double calculateArea(double length, double width)
{
    return length * width;
}

double calculateArea(double radius, char shape)
{
    return PI * radius * radius;
}

int main()
{
    double side = 4;
    double length = 4;
    double width = 6;
    double radius = 3;

    cout << "Area of Square = " << calculateArea(side) << endl;
    cout << "Area of Rectangle = " << calculateArea(length, width) << endl;
    cout << "Area of Circle = " << calculateArea(radius, 'C');

    return 0;
}*/

/*#include <iostream>
#include <string>
using namespace std;

void displayRecord(int id)
{
    cout << "Student ID: " << id << endl;
}

void displayRecord(string name)
{
    cout << "Student Name: " << name << endl;
}

void displayRecord(int id, string name)
{
    cout << "Student ID: " << id << endl;
    cout << "Student Name: " << name << endl;
}

int main()
{
    displayRecord(101);
    displayRecord("Ayesha");
    displayRecord(101, "Ayesha");

    return 0;
}*/

/*#include <iostream>
using namespace std;

int findMaximum(int a, int b)
{
    if (a > b)
        return a;
    else
        return b;
}

int findMaximum(int a, int b, int c)
{
    int maximum = a;

    if (b > maximum)
        maximum = b;

    if (c > maximum)
        maximum = c;

    return maximum;
}

int main()
{
    cout << "Maximum of two = " << findMaximum(12, 25) << endl;

    cout << "Maximum of three = " << findMaximum(12, 25, 18);

    return 0;
}*/

/*#include <iostream>
#include <iomanip>
using namespace std;

int calculateDiscount(int price, int percentage)
{
    return price * percentage / 100;
}

double calculateDiscount(double price, double percentage)
{
    return price * percentage / 100.0;
}

int main()
{
    int price1 = 1000;
    int percentage1 = 10;

    double price2 = 1500.0;
    double percentage2 = 15.0;

    cout << "Integer Discount = " << calculateDiscount(price1, percentage1) << endl;

    cout << fixed << setprecision(2);

    cout << "Double Discount = " << calculateDiscount(price2, percentage2);

    return 0;
}*/

/*#include <iostream>
using namespace std;

int calculate(int a, int b)
{
    return a + b;
}

int calculate(int a, int b, char operation)
{
    return a * b;
}

double calculate(double a, double b)
{
    if (b == 0)
    {
        cout << "Division by zero is not allowed";
        return 0;
    }

    return a / b;
}

int main()
{
    int choice, a, b;
    double x, y;

    cout << "1. Addition" << endl;
    cout << "2. Multiplication" << endl;
    cout << "3. Division" << endl;

    cout << "Enter choice: ";
    cin >> choice;

    if (choice == 1)
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;

        cout << "Result = " << calculate(a, b);
    }
    else if (choice == 2)
    {
        cout << "Enter two numbers: ";
        cin >> a >> b;

        cout << "Result = " << calculate(a, b, 'M');
    }
    else if (choice == 3)
    {
        cout << "Enter two numbers: ";
        cin >> x >> y;

        if (y != 0)
            cout << "Result = " << calculate(x, y);
        else
            cout << "Division by zero is not allowed";
    }
    else
    {
        cout << "Invalid choice";
    }

    return 0;
}*/

