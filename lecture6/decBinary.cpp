#include <iostream>
using namespace std;

int decBinary(int decNum){

    int ans = 0;
    int pow = 1; //yaha power 10 hogi;

    while(decNum > 0){
        int rem = decNum % 2;
        decNum /= 2;

        ans += rem * pow;

        pow *= 10;
    }

    return ans;
}

int main(){
    int decNum = 24;

    cout << decBinary(decNum) << endl;
}