#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> v={4,7,8,2,3,5};
    // sort(v.begin(),v.end());
    reverse(v.begin()+1,v.end());
    for(int ele: v) cout<<ele<<" ";
}