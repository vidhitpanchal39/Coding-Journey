#include<iostream>
#include<climits>
#include<vector>
using namespace std;
void print(vector<int> &arr){
    for(int ele: arr){
        cout<<ele<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> arr={5,8,4,7,3,6,2,1};
    int n=arr.size();
    print(arr);
    for(int j=n; j>=0; j--){
        int swaps =0;
        for(int i=n-1; i>=0; i--){
        if(arr[i]>arr[i-1]){
        swap(arr[i], arr[i-1]);
        swaps++;
        }
      }
      if(swaps==0) break;
    }
    print(arr);
}