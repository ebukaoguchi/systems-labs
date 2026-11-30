#include <iostream>
#include <string>

using namespace std;

int main()
{
    string input1, input2;
    int num1, num2;
    char operation;

    cout << "Enter the first number: ";
    cin >> input1;

    cout << "Enter an operator (+, -, *, /, %): ";
    cin >> operation;

    cout << "Enter the second number: ";
    cin >> input2;

    // Convert strings to integers
    num1 = stoi(input1);
    num2 = stoi(input2);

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
