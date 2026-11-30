// Que = Sum of all numbers from 1 to N which are divided by 3.

#include <iostream>
using namespace std;

int main(){
    int n;
    int sum = 0;

    cout << "Enter Your Number - ";
    cin >> n;

    for(int i=0; i <= n; i++){
        if(i%3 == 0){
            cout << i << " ";
            sum += i;
        }
    }
    cout << "Total Sum - " << sum;

    return 0;
}