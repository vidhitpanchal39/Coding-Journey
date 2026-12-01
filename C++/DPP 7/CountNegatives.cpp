#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<vector<int>> arr={{4,3,2,-1},{3,2,1,-1},{1,1,-1,-2},{-1,-1,-2,-3}};
    int m=arr.size();
    int n=arr[0].size();
    int count =0;
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            if(arr[i][j]<0) count++;
        }
    }
    cout<<count<<endl;
}