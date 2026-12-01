#include<iostream>
using namespace std;
int main(){
    int m,n;
    cout<<"Enter no. of rows and cols of 1st matrix";
    cin>>m>>n;
    int a[100][100];
    cout<<"Enter elements of 1st matrix";
    for(int i=0; i<m; i++){
        for(int j=0; j<n; j++){
            cin>>a[i][j];
        }
    }
    int p,q;
    cout<<"Enter no. of rows and cols of 2nd matrix";
    cin>>p>>q;
    int b[100][100];
    cout<<"Enter elements of 2nd matrix";
    for(int i=0; i<p; i++){
        for(int j=0; j<q; j++){
            cin>>b[i][j];
        }
    }
    
    if(n!=p) cout<<"Invalid";
    else{
        int c[100][100]={0};
        for(int i=0; i<m; i++){
            for(int j=0; j<q; j++){
                for(int k=0; k<n; k++){
                    c[i][j]+=a[i][k]*b[k][j];
                }
            }
        }
    cout<<"Matrix is:"<<endl;
    for(int i=0; i<m; i++){
            for(int j=0; j<q; j++){
                cout<<c[i][j]<<" ";
            }
            cout<<endl;
        }
    }
}