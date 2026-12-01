#include<iostream>
using namespace std;

class Node{ //User defined data type
public:
    int val;
    Node*next;
    Node(int val){
        this->val = val;
        next = NULL;
    }
};

class MyLinkedList{
public:
   Node* head;
   Node* tail;
   int length;
   MyLinkedList(){
    head=tail=NULL;
    length = 0;
   }

   void display(){
    Node* temp = head;
   while(temp!=NULL){
    cout<<temp->val<<" ";
    temp=temp->next;
   }
   cout<<endl;
   }

   void insertAtTail(int val){
      Node* n = new Node(val);
      if(length==0) head = tail = n; //When LL is empty
      else{//When LL is not empty
      tail->next=n;
      tail=n;
      }
      length++;
   }

    void insertAtHead(int val){
      Node* n = new Node(val);
      if(length==0) head = tail = n; //When LL is empty
      else{//When LL is not empty
      n->next=head;
      head=n;
      }
      length++;
   }
   
   void removeAtHead(){
    if(length==0){
        cout<<"List is empty \n";
        return;
    }
    head=head->next;
    length--;
   }

//    void removeAtTail(){
//     if(length==0){
//         cout<<"List is empty \n";
//         return;
//     }
//     tail=tail->next--;
//     length--;
//    }

void insert(int idx, int val){
    if(idx<0 || idx>length){
        cout<<"Invalid Index!"<<endl;
        return;
    }
    if(idx==0) {
        insertAtHead(val);
        return;
    }
    if(idx==length){
        insertAtTail(val);
        return;
    }
    //Actual code
      Node* n = new Node(val);
      Node* temp = head;
       for(int i=1; i<=idx-1; i++){//kyuki pehle wale ko next se connect karte hai
        temp = temp->next;
      }
      n->next = temp->next;
      temp->next = n;
      length++;
   }

   int get(int idx){
    if(idx<0 || idx>length){
        cout<<"Invalid Index!"<<endl;
        return -1;
    }
    Node* temp = head;
    for(int i=1; i<=idx; i++){
        temp=temp->next;
    }
    return temp->val;
}

   void remove(int idx){
      if(idx<0 || idx>length){
        cout<<"Invalid index!";
        return;
      }
      if(idx==0){
        removeAtHead();
      } 
      Node* temp = head;
      for(int i=1; i<=idx-1; i++){
        temp=temp->next;
      }
    //   Node* toBeDeleted = temp->next;
      temp->next = temp->next->next;
      if(idx==length-1) tail=temp; //IMPORTANT
    //   delete toBeDeleted;
      length--;
   }
};



int main(){
  MyLinkedList list;
  list.insertAtTail(10);
  list.display();
  list.insertAtTail(20);
  list.insertAtTail(30);
  list.insertAtTail(40);
  list.removeAtHead();
  list.insertAtHead(80);
  list.display();
//   list.removeAtTail();
//   list.display();
  cout<<list.length<<endl;
  list.remove(2);
  list.display();

}