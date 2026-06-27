#include <iostream>
using namespace std;
int main() {
    char operation;
    int num1, num2, result;
    cout<<"SIMPLE CALCULATOR"<<endl;
    cout<<"Enter the first number : ";
    cin>>num1;
    cout<<"Enter an operator (+, -, *, /) : ";
    cin>>operation;
    cout<<"Enter the second number : ";
    cin>>num2;
    cout<< endl;

    bool isValid = true;
    // Switch case
   switch (operation) {
        case '+': result = num1 + num2; break;
        case '-': result = num1 - num2; break;
        case '*': result = num1 * num2; break;
        case '/': 
            if (num2 != 0) result = num1 / num2; 
            else{
                 cout<<"Division by zero not allowed!\n"; 
                 isValid = false; 
                }
            break;
        default:  cout<<"Invalid operator!\n"; isValid = false;
    }

    // Final Output
    if (isValid) {
        cout << "Result : " << num1 << " " << operation << " " << num2 << " = " << result << "\n";
    }
}