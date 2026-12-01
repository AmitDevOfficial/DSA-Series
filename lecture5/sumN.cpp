#include <iostream>
using namespace std;

//--Calculate sum of number 1 to N--
// int sumN(int n){
//     int sum = 0;

//     for(int i=0; i<=n; i++){
//         sum += i;
//     }
//     return sum;
// }

// int main(){
//     cout << sumN(5) << endl;
//     cout << sumN(10) << endl;
// }


//--Calculate N Factorial--   Factorial like these - 1*2*3*4*5.......like this---
int sumFact(int n){
    int sumFact = 1;

    for(int i=1; i<=n; i++){
        sumFact *= i;
    }

    return sumFact;
}

int main(){
    cout << sumFact(5) << endl;
}
