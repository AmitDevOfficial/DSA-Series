#include <iostream>
using namespace std;

int main(){
    int n = 10;
    int oddSum = 0;

    int i = 0;

    while(i<=n){
        if(i%2 != 0){
            cout << i << " " << endl;
            oddSum += i;
        }
        i++;
    }

    cout << "Total Sum = " << oddSum << endl;
}