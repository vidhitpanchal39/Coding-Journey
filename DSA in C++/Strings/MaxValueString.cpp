#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    vector<string> arr = {"0126739", "0023", "4596", "00182", "94", "2901"};
    int index=0;
    string max=arr[0];
    for(int i=0; i<arr.size(); i++){
        if(stoll(arr[i])>stoll(max)){
        max=arr[i];
        index=i;
        }
    }
    cout<<index<<endl;
}