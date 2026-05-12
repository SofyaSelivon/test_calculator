#include <iostream>
#include <string>
#include <limits>

using namespace std;

bool isValidOp(char val)
{
    return val == '+' || val == '-' || val == '/' || val == '*';
}

void isNumber(double &num, string str)
{
    cout << str;
    cin >> num;
    while (cin.fail())
    {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Error. Need to enter a number. ";
        cin >> num;
    }
}

double calculate(double num1, double num2, char op)
{
    if (op == '+') return num1 + num2;
    if (op == '-') return num1 - num2;
    if (op == '*') return num1 * num2;
    if (op == '/') return num1 / num2;
    return 0;
}

int main()
{
    double num1, num2;
    char op;
    char again;

    do {
        cout << "Enter operation (+, -, *, /): ";
        cin >> op;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        while (!isValidOp(op)){
            cout << "Error. Try again\n";
            cin >> op;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        isNumber(num1, "Enter a first number: ");
        isNumber(num2, "Enter a second number: ");
        if (op == '/' && num2 == 0){
            cout << "Error with division" << endl;
        } else {
            cout << "Result: " << calculate(num1, num2, op) << endl;
        }
        cout << "Again? (y/N): ";
        cin >> again;
        cout << endl;
    } while (again  == 'y' || again == 'Y');
    return 0;
}
