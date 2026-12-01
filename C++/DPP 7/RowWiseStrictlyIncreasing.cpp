#include<iostream>
#include<vector>
using namespace std;
bool Increasing(vector<vector<int>>& arr, int m, int n){
    for(int i=0; i<m; i++){
        for(int j=1; j<n; j++){
            if(arr[i][j]<arr[i][j-1]) return false;
        }
    }
    return true;
}
int main(){
    int m,n;
    cout<<"Enter no. of rows and columns of matrix: ";
    cin>>m>>n;
    vector<vector<int>> arr(m,vector<int>(n));
    cout<<"Enter array elements:";
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>arr[i][j];
        }
    }
    cout<<boolalpha<<Increasing(arr,m,n);
}