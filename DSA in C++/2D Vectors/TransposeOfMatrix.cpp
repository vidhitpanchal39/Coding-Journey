#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
int main(){
     vector<vector<int>> arr={{1,2,3,4},{5,6,7,8}};
        int m = arr.size(), n = arr[0].size();
        for(int i = 0; i<n; i++){
            for(int j=0; j<m; j++){
                // swap(arr[i][j], arr[j][i]);
                cout<<arr[j][i]<<" ";
            }
            cout<<endl;
        }
}