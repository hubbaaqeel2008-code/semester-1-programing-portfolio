
/*#include <iostream>
using namespace std;

int main()
{
    int marks[6];
    int total = 0;
    int highest, lowest;
    double average;

    cout << "Enter marks for 6 students:" << endl;

    // Input marks
    for (int i = 0; i < 6; i++)
    {
        cin >> marks[i];
    }

    // Display marks
    cout << "Student Marks: ";

    for (int i = 0; i < 6; i++)
    {
        cout << marks[i] << " ";
    }

    // Calculate total
    for (int i = 0; i < 6; i++)
    {
        total = total + marks[i];
    }

    // Calculate average
    average = total / 6.0;

    // Find highest and lowest
    highest = marks[0];
    lowest = marks[0];

    for (int i = 1; i < 6; i++)
    {
        if (marks[i] > highest)
        {
            highest = marks[i];
        }

        if (marks[i] < lowest)
        {
            lowest = marks[i];
        }
    }

    // Final report
    cout << "\nTotal Marks: " << total;
    cout << "\nAverage Marks: " << average;
    cout << "\nHighest Marks: " << highest;
    cout << "\nLowest Marks: " << lowest;

    return 0;
}*/


/*#include <iomanip>
using namespace std;

int main()
{
    int hours[5];
    double payRate[5];
    double grossPay[5];

    double totalPayroll = 0;
    double highestPay;
    int highestEmployee;

    // Input employee information
    for (int i = 0; i < 5; i++)
    {
        cout << "Employee " << i + 1 << ": ";
        cin >> hours[i] >> payRate[i];
    }

    // Calculate gross pay
    for (int i = 0; i < 5; i++)
    {
        grossPay[i] = hours[i] * payRate[i];

        totalPayroll = totalPayroll + grossPay[i];
    }

    // Find highest gross pay
    highestPay = grossPay[0];
    highestEmployee = 1;

    for (int i = 1; i < 5; i++)
    {
        if (grossPay[i] > highestPay)
        {
            highestPay = grossPay[i];
            highestEmployee = i + 1;
        }
    }

    // Display payroll
    cout << fixed << setprecision(2);

    cout << "\nEmployee Payroll:\n";

    for (int i = 0; i < 5; i++)
    {
        cout << "Employee " << i + 1;
        cout << ": Hours = " << hours[i];
        cout << ", Rate = " << payRate[i];
        cout << ", Gross Pay = " << grossPay[i] << endl;
    }

    cout << "\nTotal Payroll = " << totalPayroll;

    cout << "\nHighest Gross Pay: Employee "
        << highestEmployee << " (" << highestPay << ")";

    return 0;
}*/

/*
#include <iostream>
#include <iomanip>
using namespace std;


void getScores(int scores[], int size);
void displayScores(const int scores[], int size);
int calculateTotal(const int scores[], int size);
int findLowest(const int scores[], int size);

int main()
{
    int scores[5];
    int total, lowest;
    double average;

  
    getScores(scores, 5);

    displayScores(scores, 5);

    total = calculateTotal(scores, 5);

    lowest = findLowest(scores, 5);

    average = total / 5.0;

    // Display results
    cout << fixed << setprecision(2);

    cout << "\nTotal Score: " << total;
    cout << "\nAverage Score: " << average;
    cout << "\nLowest Score: " << lowest;

    return 0;
}


void getScores(int scores[], int size)
{
    cout << "Enter 5 test scores:" << endl;

    for (int i = 0; i < size; i++)
    {
        cin >> scores[i];
    }
}


void displayScores(const int scores[], int size)
{
    cout << "Entered Scores: ";

    for (int i = 0; i < size; i++)
    {
        cout << scores[i] << " ";
    }
}


int calculateTotal(const int scores[], int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
    {
        total = total + scores[i];
    }

    return total;
}


int findLowest(const int scores[], int size)
{
    int lowest = scores[0];

    for (int i = 1; i < size; i++)
    {
        if (scores[i] < lowest)
        {
            lowest = scores[i];
        }
    }

    return lowest;
}*/


