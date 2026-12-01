#include<iostream>
#include<stack>
using namespace std;
void print(stack<int>& st){
    stack<int> h1;
    stack<int> h2;
    while(st.size()>0){
        cout<<st.top()<<" ";
        h1.push(st.top());
        st.pop();
    }
cout<<endl;
    while(h1.size()>0){
        cout<<h1.top()<<" ";
        h2.push(h1.top());
        h1.pop();
    }
cout<<endl;
    while(h2.size()>0){
        st.push(h2.top());
        h2.pop();
}
cout<<endl;
while(st.size()>0){
    cout<<st.top()<<" ";
    st.pop();
}
}
void Push(int idx, int val, stack<int>& st){
    stack<int> h;
    while(st.size()>idx){
        h.push(st.top());
        st.pop();
    }
    st.push(val);
    while(h.size()>0){
        st.push(h.top());
        h.pop();
    }
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
}

void Pop(int idx, stack<int>& st){
    stack<int> h;
    while(st.size()>idx+1){
        h.push(st.top());
        st.pop();
    }
    st.pop();
    while(h.size()>0){
        st.push(h.top());
        h.pop();
    }
    while(st.size()>0){
        cout<<st.top()<<" ";
        st.pop();
    }
}

int get(int idx, stack<int>& st){
    while(st.size()>idx+1){
        st.pop();
    }
    cout<<st.top();
}



int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    // print(st);
    // Push(2,60,st);
    // Pop(2,st);
    get(4,st);
}