#include <iostream>
using namespace std;
void print(int a[], int n){
   for(int i=0; i<n; i++){
    cout<<a[i]<<" ";
   }
   cout<<endl;
}
int main(){
    int arr[]={10,20,30,40,50,60,70};
    int n = sizeof(arr)/4;
    print(arr,n);
    int i=0, j=n-1;
    while(i<j){
        // int temp = arr[i];
        // arr[i] = arr[j];
        // arr[j]= temp;
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    print(arr,n);
}