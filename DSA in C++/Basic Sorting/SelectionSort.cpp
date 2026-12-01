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
    vector<int> arr={5,4,3,6,2,1};
    int n=arr.size();
    int totalswaps=0;
    print(arr);
   
   for(int j=0; j<n-1; j++){
    int min=arr[j], minIdx=j;
    for(int i=j; i<n; i++){
    if(arr[i]<min){
        min=arr[i];
        minIdx=i;
        }
   }
   swap(arr[j],arr[minIdx]);
   }
   
    print(arr);
    cout<<totalswaps;
}