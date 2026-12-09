#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

int main(){

    string name = "abcdefghij";

    cout << name.substr(2) << endl;
    cout << name.substr(2,2) << endl;
    cout << name.substr(2,4) << endl;
    cout << name.substr(2,100) << endl;
    cout << name.substr(0) << endl;
}