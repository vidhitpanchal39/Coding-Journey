#include<iostream>
using namespace std;
void print(int n){
    if(n==1) return;
    cout<<n<<" ";
    print(n-1);
}
void increasing(int a, int n){
    if(a==n+1) return;
    cout<<a<<" ";
    increasing(a+1,n);
}
int main(){
    cout<<"Enter a number: ";
    int n;
    cin>>n;
    print(n);
    increasing(1,n);
}