#include<iostream>
using namespace std;
void print(int n){
    if(n==0) return; //base case
    cout<<n<<" "; //work
    print(n-1); //call

    //print 1 to n
    // cout<<n<<" ";
    // if(n==50) return;
    // print(n+1);
}
int main(){
   print(50);
}