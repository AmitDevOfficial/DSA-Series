// Print Factorial of a number N

#include <iostream>
using namespace std;

int main(){
    int n;

    int factorial = 1;

    cout << "Enter Your Number to Print Factorial - ";
    cin >> n;

    if(n < 0){
        cout << "Factorial Negative numbers keliye nhi hota" << endl;
        return 0;
    }

    for(int i=1; i<=n; i++){
        factorial *= i;
    }

    cout << n << "! = "  << factorial << " ";
}
