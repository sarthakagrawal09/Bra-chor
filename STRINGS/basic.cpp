#include<iostream>
using namespace std;

int main(){

    // creation/declaration

    string str;
    string name = "Naruto";
    string fullName = "Naruto Uzumaki";

    // cout << name << endl;
    // cout << fullName << endl;

    // input 

    // cin >> str;
    // space ke baad vala word input mei nhi lega voh

    getline(cin,str);
    cout << "Value of str: " << str << endl;
    cout << "Length: " << str.length() << endl;    // length of function

    str.push_back('X');
    cout << "Value of str: " << str << endl;
    cout << "Length: " << str.length() << endl;

    str.pop_back();
    cout << "Value of str: " << str << endl;
    cout << "Length: " << str.length() << endl;

    cout << str[0] << endl;
    


}