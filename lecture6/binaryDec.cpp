#include <iostream>
using namespace std;

int binaryDigit(int binaryNum){
    int ans = 0;
    int pow = 1; // 2

    while(binaryNum > 0){
        int rem = binaryNum % 10; // -- value ka jo bhi rem - 0 aayega vo rem me save hoga;
        ans = ans + (rem * pow);

        binaryNum /= 10;

        pow *= 2;
    }

    return ans;
}

int main(){
    int binaryNum = 1010;

    cout << binaryDigit(binaryNum) << endl;
}