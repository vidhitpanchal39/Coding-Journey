#include<iostream>
using namespace std;

class Node{ //User defined data type
public:
    int val;
    Node*next;
    Node(int val){
        this->val = val;
    }
};

int main(){
   Node a(7); //head 
   Node b(0);
   Node c(9);
   Node d(8);
   Node e(2);  

   //attaching nodes
   a.next = &b;
   b.next = &c;
   c.next = &d;
   d.next = &e;
   e.next= NULL;

   cout<<a.val<<endl;
   cout<<(*(a.next)).val<<endl; //1st method
   cout<<((c.next))->val<<endl;  //2nd method

}