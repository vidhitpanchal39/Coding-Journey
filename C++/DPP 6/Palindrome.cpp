#include<iostream>
#include<vector>
using namespace std;
void palindrome(vector<int>& arr, int n){
    int i=0, j=n-1;
    while(i<=j){
        if(arr[i]!=arr[j]){
           cout<<"Not Palindrome";
           return;
        }
       i++;
       j--;
    }
    cout<<"Palindrome";
}
int main(){
     int n;
    cout<<"Enter array size";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter array elements";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    palindrome(arr,n);
}