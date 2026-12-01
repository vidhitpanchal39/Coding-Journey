#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string s="aaaazzcccdaa";
    string ans="";
    int n=s.length();
    int i=0, j=0;
    while(j<n){ 
        if(s[j]==s[i]) j++;
        else{
            int len = j-i;
            ans.push_back(s[i]);
            if(len!=1) ans+=to_string(len);
            i=j;
        }
    }
    int len = j-i;
    ans.push_back(s[i]);
    if(len!=1) ans+=to_string(len);
    cout<<"Compressed string: "<<ans<<endl;
    cout<<"Compressed length : "<<ans.length()<<endl;
}