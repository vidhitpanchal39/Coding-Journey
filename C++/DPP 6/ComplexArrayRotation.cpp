#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;
void reverseArray(vector<int>& arr, int start, int end){
    while(start<end){
        int temp=arr[start];
        arr[start]=arr[end];
        arr[end]=temp;
        start++;
        end--;
    }
}
void optimumRotation(vector<int>& arr, int n, int X, int Y){
    int k=(X-Y)%n;
    if(k<0) k+=n;
    reverseArray(arr,0,n-1);
    reverseArray(arr,0, k-1);
    reverseArray(arr, k, n-1);
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
int main(){
    int n;
    cout<<"Enter array size ";
    cin>>n;
    vector<int> arr(n);
     cout<<"Enter array elements";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    int x,y;
    cout<<"Enter value of x & y ";
    cin>>x>>y;
    optimumRotation(arr,n,x,y);
}