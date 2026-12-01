#include<iostream>
#include<vector>
using namespace std;
void printRec(vector<int>& arr, int idx){
       if(idx==arr.size()) return;
       printRec(arr,idx+1);
       cout<<arr[idx]<<" ";
}
int main(){
   vector<int> arr={5,8,7,6,1,2,45};
   printRec(arr,0);
}