#include <iostream>
using namespace std;

int main(){
    int a = 10;
    int oddSum = 0;

    for(int i=0; i<= a; i++){
        if(i%2 != 0){
           cout << i << " " << endl;
            oddSum += i;
        }
    }


    cout << "Total OddSum - " << oddSum;
    return 0;
}