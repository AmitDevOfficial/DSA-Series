// Sum of number form 1 to n

#include <iostream>
using namespace std;

int main(){
    int n;
    int sum = 0;

    cout << "Enter Sum of Number - ";
    cin >> n;

    // for(int i=0; i<=n; i++){
    //     sum += i;
    // }

// For Break Condition -
    for(int i=0; i<=n; i++){
        sum += i;
        if(i == 5){
            break;
        }
    }

    // int i = 0;

    // while(i<=n){
    //     sum += i;
    //     i++;
    // }

    cout << "Sum of Two - " << sum;

    return 0;
}