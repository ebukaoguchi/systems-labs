#include <iostream>

using namespace std;

int main()
{
    int num1, num2;
    char operation;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter an operator (+, -, *, /, %): ";
    cin >> operation;

    cout << "Enter the second number: ";
    cin >> num2;

    if (operation == '+')
    {
        cout << "Result: " << num1 + num2 << endl;
    }
    else if (operation == '-')
    {
        cout << "Result: " << num1 - num2 << endl;
    }
    else if (operation == '*')
    {
        cout << "Result: " << num1 * num2 << endl;
    }
    else if (operation == '/')
    {
        if (num2 != 0)
        {
            cout << "Result: " << static_cast<double>(num1) / num2 << endl;
        }
        else
        {
            cout << "Error: Cannot divide by zero." << endl;
        }
    }
    else if (operation == '%')
    {
        if (num2 != 0)
        {
            cout << "Remainder: " << num1 % num2 << endl;
        }
        else
        {
            cout << "Error: Cannot divide by zero." << endl;
        }
    }
    else
    {
        cout << "Invalid operator." << endl;
    }

    return 0;
}
