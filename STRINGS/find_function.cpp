#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;

int main(){

    string name = "lovebabbar";

    int ans1 = name.find("babbar");
    cout << ans1 << endl;

    int ans2 = name.find("babbar",2);
    cout << ans2 << endl;

    int ans3 = name.find("babbar",5);
    cout << ans3 << endl;

    int ans4 = name.find('z');
    cout << ans4 << endl;

    if(name.find('k') == string::npos){
        cout << "k is not present inside string" << endl;
    }
    else{
        cout << "k is present inside string" << endl;
    }
    cout << endl;
    
}  