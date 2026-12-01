#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>& st){
    stack<int> helper;
    while(st.size()>0){
       cout<<st.top()<<" ";
       helper.push(st.top());
       st.pop();
    }
    // cout<<endl;
    // while(helper.size()>0){
    //     cout<<helper.top()<<" ";
    //     helper.pop();
    // }
    while(helper.size()>0){
        st.push(helper.top());
        helper.pop();
    }
    cout<<endl;
}
int main(){
    stack<int> st;
    st.push(18);
    st.push(33);
    st.push(2);
    st.push(45);
    st.push(7);
    print(st);
    print(st);
    print(st);

}