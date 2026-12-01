#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[3][4]={{9,5,8,4},{6,1,2,5},{2,3,27,9}};
    int max=INT_MIN;
    for(int i=0; i<3; i++){
        int min=INT_MAX;
        for(int j=0; j<4; j++){
            if(arr[i][j]<min) min=arr[i][j];
        }
        if(min>max) max=min;
    }
cout<<max;
}