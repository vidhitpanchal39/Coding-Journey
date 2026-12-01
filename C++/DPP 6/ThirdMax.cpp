#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"Enter array size ";
    cin>>n;
    vector<int> arr(n);
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int max_1=INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]>max_1) max_1=arr[i];
    }
    int max_2=INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]==max_1) continue;
        if(arr[i]>max_2) max_2=arr[i];
    }
    int max_3=INT_MIN;
    for(int i=0; i<n; i++){
        if(arr[i]==max_1) continue;
        if( arr[i]==max_2) continue;
        if(arr[i]>max_3) max_3=arr[i];
    }
    cout<<max_1<<endl;
    cout<<max_2<<endl;
    cout<<max_3<<endl;
}