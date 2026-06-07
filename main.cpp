#include <iostream>

using std::cout;
using std::cin;


int main() {

    
    double a;
    double b;
    char math;
    double result;

    cout << "enter a number: ";
    cin >> a;
    cout << '\n';

    cout << "enter a second number: ";
    cin >> b;
    cout << '\n';

    cout << "choose a operator (+, -, *, or /): ";
    cin >> math;
    cout << '\n';
    
    if (math == '+'){
        result = a + b;
        cout << a << " + " << b << " is " << result << ".";
    }

    else if (math == '-'){
        result = a - b;
        cout << a << " - " << b << " is " << result << ".";
    }

    else if (math == '*'){
        result = a * b;
        cout << a << " * " << b << " is " << result << ".";
    }

    else if (math == '/'){
        result = a / b;
        cout << a << " / " << b << " is " << result << ".";
    }
    
    else{
        cout << "computer no understand. going bye bye." << '\n';
    }

    return 0;
}