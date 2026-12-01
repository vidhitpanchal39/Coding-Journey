#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s="the sky is blue";
    int n=s.length();
    int i=0, j=0;
    while(j<n){
        if(s[j] !=' ') j++;
        else{
            reverse(s.begin()+i, s.begin()+j);
            j++;
            i=j;
        }
    }
    reverse(s.begin()+i, s.begin()+j);
    cout<<s<<endl;
     reverse(s.begin(), s.end());
     cout<<s<<endl;
}