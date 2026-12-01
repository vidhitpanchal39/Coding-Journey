#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="abcd";
    cout<<s.substr(0,1)<<" "<<s.substr(0,2)<<" "<<s.substr(0,3)<<" "<<s.substr(0,4)<<endl;
    cout<<s.substr(1,1)<<" "<<s.substr(1,2)<<" "<<s.substr(1,3)<<endl;
    cout<<s.substr(2,1)<<" "<<s.substr(2,2)<<endl;
    cout<<s.substr(3)<<endl;
}