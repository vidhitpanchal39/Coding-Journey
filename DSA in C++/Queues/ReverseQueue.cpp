#include<iostream>
#include<queue>
#include<stack>
using namespace std;
void reverse(queue<int>& q, stack<int>& st){
    while(q.size() != NULL){
        st.push(q.front());
        q.pop();
    }
    while(st.size() != NULL){
        q.push(st.top());
        st.pop();
    }
    for(int i=0; i<q.size(); i++){//reverse print
       cout<<q.front()<<" ";
        q.push(q.front());
       q.pop();
    }
}
int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    for(int i=0; i<q.size(); i++){//fwd print
       cout<<q.front()<<" ";
        q.push(q.front());
       q.pop();
    }
    cout<<endl;
     stack<int> st;
     reverse(q,st);
}