#include <iostream>
using namespace  std;

int main(){
    int n = 11;
    bool isPrime = true;

    // for(int i = 2; i<=n-1; i++){
    //     if(n%i==0){
    //         isPrime = false;
    //         break;
    //     }
    // }


// i*i <= n; isse factorial reapet nhi hote -- matlb condition aage check nhi hoti agr small number se hi humara solution aajata he to wahi solve ho jata he aage check krne ki jarurt nhi hoti jisse humara factorial repeat nhi hota
    for(int i = 2; i*i <= n; i++){
        if(n%i==0){
            isPrime = false;
            break;
        }
    }

    if(isPrime == true){
        cout << "Prime Number\n";
    }else{
        cout << "Not Prime Number\n";
    }
    return 0;
}