#include <iostream>

using namespace std;

int main()
{
    int choice;

    cout << "1. Start" << endl;
    cout << "2. Help" << endl;
    cout << "3. Exit" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice)
    {
        case 1:
            cout << "Starting program..." << endl;
            break;
        case 2:
            cout << "Opening help..." << endl;
            break;
        case 3:
            cout << "Exiting program..." << endl;
            break;
        default:
            cout << "Invalid choice." << endl;
    }

    return 0;
}
