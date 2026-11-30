#include <iostream>
using namespace std;

int main(){
    char ch;

    cout << "Enter Character to Find LowerCase and UpperCase - ";
    cin >> ch;

/*--Normal Alphabatic Search--*/
    // if(ch >= 'a' && ch <= 'z'){
    //     cout << "Lower Case";
    // }else if(ch >= 'A' && ch <= 'Z'){
    //     cout << "Upper Case";
    // }else{
    //     cout << "Its a Character";
    // }

/*--Alpabatic Search with ASCII Value--*/

    if(ch >= 65 && ch <= 90){
        cout << "Upper Case";
    }else if(ch >= 97 && ch <= 122){
        cout << "Lower Case";
    }else{
        cout << "Its a Number";
    }

    return 0;
}