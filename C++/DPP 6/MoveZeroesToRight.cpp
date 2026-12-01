#include<iostream>
#include<vector>
using namespace std;
void moveZeroes(vector<int>& arr, int n){
    int nonZeroIndex=0;
    for(int i=0; i<n; i++){
       if(arr[i]!=0){
         arr[nonZeroIndex]=arr[i];
        nonZeroIndex++;
       }
    }
    for(int i=nonZeroIndex; i<n; i++){
        arr[i]=0;
    }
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
    moveZeroes(arr,n);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}