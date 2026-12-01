#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cout<<"Enter array size:";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter array elements:";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int target;
    cout<<"Enter a Target:";
    cin>>target;
    int count =0;
    for(int i=0; i<5; i++){
        if(arr[i]<=target) count++;
    }
    cout<<count<<endl;
}