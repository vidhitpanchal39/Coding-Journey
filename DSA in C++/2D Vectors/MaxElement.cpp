#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[3][3]={{11,23,45},{25,87,66},{13,98,56}};
    // int n=sizeof(arr)/sizeof(arr[0]);
    int m;
    for(int i=0; i<3; i++){
        int max=INT_MIN;
        for(int j=0; j<3; j++){
            if(arr[i][j]>max) max=arr[i][j];
        }
        m=max;
    }
    cout<<m<<endl;
}