#include <iostream>
#include <vector>
using namespace std;
int main(){
    vector<int> v={4,7,8,2,3,5};
    cout<<v.capacity()<<endl;
    cout<<v.size()<<endl;
    v.push_back(12);
    cout<<v.capacity()<<endl;
    cout<<v.size()<<endl;
}