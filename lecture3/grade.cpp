#include <iostream>
using namespace std;

int main(){
    int marks;

    cout << "Enter Your Marks To Find Grade - ";
    cin >> marks;

    if(marks >= 90){
        cout << "A Grade";
    }else if(marks >= 80){
        cout << "B Grade";
    }else {
        cout << "C Grade";
    }

    return 0;
}