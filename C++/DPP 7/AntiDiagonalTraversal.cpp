#include<iostream>
#include<vector>
using namespace std;
void AntiDiagonal(vector<vector<int>>& arr, int m, int n){
    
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
    AntiDiagonal(arr,m,n);
}