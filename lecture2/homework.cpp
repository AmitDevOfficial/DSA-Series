// Calculator

#include <iostream>
using namespace std;

int main(){
    int a, b;

    cout << "Enter Number a - ";
    cin >> a;

    cout << "Enter Number b - ";
    cin >> b;

    int sum = (a + b);
    int diff = (a - b);
    int pro = (a * b);
    int div = (a / b);
    int rem = (a % b);

    cout << "Result Sum is - " << sum << endl;
    cout << "Result Difference is - " << diff << endl;
    cout << "Result Product is - " << pro << endl;
    cout << "Result Divison is - " << div << endl;
    cout << "Result Reminder is - " << rem << endl;
}   