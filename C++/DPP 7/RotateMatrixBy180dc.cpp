#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void Rotate(vector<vector<int>>& arr, int m){
    for(int i=0; i<m; i++){
        for(int j=0; j<i; j++){
            swap(arr[i][j],arr[j][i]);
        }
    }
    for(int i=0; i<m; i++){
        reverse(arr[i].begin(), arr[i].end());
    }

    for(int i=0; i<m; i++){
        for(int j=0; j<i; j++){
            swap(arr[i][j],arr[j][i]);
        }
    }
    for(int i=0; i<m; i++){
        reverse(arr[i].begin(), arr[i].end());
    }
}
int main(){
    int m;
    cout<<"enter size of matrix: ";
    cin>>m;
    vector<vector<int>> arr(m, vector<int>(m));
    for(int i=0; i<m; i++){
        for(int j=0; j<m; j++){
            cin>>arr[i][j];
        }
    }
    Rotate(arr,m);
    for(int i=0; i<m; i++){
        for(int j=0; j<m; j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}