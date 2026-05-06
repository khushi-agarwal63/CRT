#include <iostream>
using namespace std;

int main() {
    char op;
    int num1, num2;

    cout << "Enter operator (+, -, *, /, %): ";
    cin >> op;

    cout << "Enter two numbers: ";
    cin >> num1 >> num2;

    switch(op) {
        case '+':
            cout << "Result = " << num1 + num2;
            break;

        case '-':
            cout << "Result = " << num1 - num2;
            break;

        case '*':
            cout << "Result = " << num1 * num2;
            break;

        case '/':
            if(num2 == 0) {
                cout << "Error: You can't divide any number by 0";
            } else {
                cout << "Result = " << num1 / num2;
            }
            break;
        
        case '%':
            if(num2==0) cout<<"Division by 0 is not allowed";
            else cout<<"Result = "<< num1 % num2; 
            break;

        default:
            cout << "Invalid operator!";
    }

    return 0;
}