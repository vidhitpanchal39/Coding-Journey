#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string s="926";
    int sum=0;
    int n=s.length();
    for(int i=0; i<n; i++){
        int num=0;
       for(int j=i; j<n; j++){
            num=num*10 +(s[j]-'0');
            sum+=num;
       }
    }
    
    cout<<sum;
}