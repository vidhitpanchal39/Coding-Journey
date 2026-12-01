#include<iostream>
#include<queue>
using namespace std;
void push(int pos, int val, queue<int>& q){
    int n = q.size();
     for(int i=1; i<=pos; i++){
        q.push(q.front());
        q.pop();
     }
     q.push(val);
     for(int i=1; i<=n-pos; i++){
        q.push(q.front());
        q.pop();
     }
     for(int i=0; i<q.size(); i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
    cout<<endl;
}
void pop(int pos, queue<int>& q){
    int n = q.size();
    for(int i=1; i<=pos; i++){
        q.push(q.front());
        q.pop();
    }
    q.pop();
    n = q.size();
    for(int i=1; i<=n-pos; i++){
        q.push(q.front());
        q.pop();
    }
    for(int i=0; i<q.size(); i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
    cout<<endl;
}
int get(int pos, queue<int>& q){

}
int main(){
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    // q.pop();
    q.push(40);
    cout<<q.size()<<endl;
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    for(int i=0; i<q.size(); i++){
        cout<<q.front()<<" ";
        q.push(q.front());
        q.pop();
    }
    cout<<endl;
    // push(1,60,q);
    // push(3,80,q);
    pop(2,q);
}