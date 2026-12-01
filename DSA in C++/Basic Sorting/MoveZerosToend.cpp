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
    vector<int> arr={9,2,0,0,-4,6,0,7,0};
    int n=arr.size();
    int totalswaps=0;
    print(arr);
    for(int i=0; i<n; i++){
        int swaps=0;
        for(int j=0; j<n-1; j++){
            if(arr[j]==0){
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