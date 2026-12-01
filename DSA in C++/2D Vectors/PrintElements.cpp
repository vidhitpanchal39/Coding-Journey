#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[3][4]={{9,5,8,4},{6,1,2,5},{2,3,27,9}};
    for(int i=0; i<4; i++){
        for(int j=0; j<3; j++){
            cout<<arr[j][i]<<" ";
        }
        cout<<endl;
    }
}