#include<iostream>
#include<vector>
#include<climits>
using namespace std;
void print(vector<int> a){
    for(int i=0; i<a.size(); i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}
int main(){
    vector<int> arr={5,4,7,3,6,2,1};
    int n=arr.size();
    int totalswaps=0;
    print(arr);
   
   for(int j=n-1; j>=0; j--){
    int max=INT_MIN, maxIdx=j;
    for(int i=j; i>=0; i--){
    if(arr[i]>max){
        max=arr[i];
        maxIdx=i;
        }
   }
   swap(arr[j],arr[maxIdx]);
   }
   
    print(arr);
    cout<<totalswaps;
}