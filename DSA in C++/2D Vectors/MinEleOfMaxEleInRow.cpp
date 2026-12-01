#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[3][4]={{9,5,8,4},{6,1,2,5},{2,3,27,9}};
    int min=INT_MAX;
    for(int i=0; i<3; i++){
        int max=INT_MIN;
        for(int j=0; j<4; j++){
            if(arr[i][j]>max) max=arr[i][j];
        }
        if(max<min) min=max;
    }
cout<<min;
}