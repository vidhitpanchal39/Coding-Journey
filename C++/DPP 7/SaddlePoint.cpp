#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int SaddlePoint(vector<vector<int>>& arr, int m, int n){
   for(int i=0; i<m; i++){
    int row=INT_MAX;
    int cols=-1;
    for(int j=0; j<n; j++){
        if(arr[i][j]<row){
             row=arr[i][j];
             cols=j;
            }
        }
        bool isSaddle=true;
        for(int k=0; k<m; k++){
            if(arr[k][cols]>row){
                isSaddle = false;
                break;
            }
        }
        if(isSaddle) return row;
   }
   return -1;
}
int main(){
    int m,n;
    cout<<"Enter no. of rows and columns of matrix: ";
    cin>>m>>n;
    vector<vector<int>> arr(m,vector<int>(n));
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>arr[i][j];
        }
    }
    cout<<SaddlePoint(arr,m,n);
}