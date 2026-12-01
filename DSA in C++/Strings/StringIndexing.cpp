#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s="Butterfly";
    cout<<s.size()<<endl; 
    cout<<s[1]<<endl;
    s[0]='Z';
    cout<<s<<endl;
    for(char ch: s){
        cout<<ch;
    }
    cout<<endl;
    int n=s.length();
    cout<<n;
}