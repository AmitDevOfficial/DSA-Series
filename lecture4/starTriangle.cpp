#include <iostream>
using namespace std;

int main(){
    int n = 6;
    char star = '*';

    for(int i=0; i<n; i++){
        for(int j=0; j<i+1; j++){
            cout << star << " ";
            // star++;
        }
        cout << endl;
    }
}


