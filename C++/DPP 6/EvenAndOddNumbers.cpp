#include<iostream>
#include<vector>
using namespace std;
void EvenAndOdd(vector<int>& arr, int n){
    int even=0, odd=0;
    for(int i=0; i<n; i++){
        if(arr[i]%2==0) even++;
        else odd++;
    }
    cout<<"Even: "<<even<<endl;
    cout<<"Odd: "<<odd<<endl;
}
int main(){
     int n;
    cout<<"Enter array size";
    cin>>n;
    vector<int> arr(n);
    cout<<"Enter array elements";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    EvenAndOdd(arr,n);
}