#include<iostream>
#include<vector>
using namespace std;
int main(){
     vector<int> arr(8,-3);
     int n= arr.size();
     for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
     }
     cout<<endl;
     arr.push_back(5); //adds last element
      arr.push_back(65);
    //  arr.pop_back(); //remove last element
     for(int i=0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
     }
}