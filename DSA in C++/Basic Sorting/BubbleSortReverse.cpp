#include<iostream>
#include<vector>
using namespace std;
void print(vector<int> a){
    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> arr={2,1,4,3,5};
    int n=arr.size();
    int totalswaps=0;
    print(arr);
    for(int i=0; i<n; i++){
        int swaps=0;
        for(int j=0; j<n-1; j++){
            if(arr[j]<arr[j+1]){
            swap(arr[j],arr[j+1]);
            swaps++;
            totalswaps++;
            }
        }
        if(swaps==0) break;
    }
    print(arr);
    cout<<totalswaps;
}