#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

int main(){

    string firstname = "Naruto";
    string lastname = "Uzumaki";
    string fullname = firstname + " " + lastname;   //concatination

    cout << fullname << endl;
    cout << "Length: " << fullname.length() << endl;


    if(fullname.empty()){
        cout << "Length 0 hai string ki" << endl;
    }

    else{
        cout << "Length 0 nhi hai string ki" << endl;
    }


    fullname.clear();
    cout << "Gojo Satoru" << endl;
    cout << "Length: " << fullname.length() << endl;




    // reversing an string
    string naam = "Akaza";
    reverse(naam.begin(), naam.end());
    cout << naam << endl;
    

}