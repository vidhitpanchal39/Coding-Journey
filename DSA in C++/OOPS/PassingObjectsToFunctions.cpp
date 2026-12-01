#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int rno;
    float cgpa;
    Student(string n,int r, float c){  //Parameterized constructor
          name=n;
          rno=r;
          cgpa=c;
    }
    void print(){
        cout<<name<<" "<<rno<<" "<<cgpa<<endl;
    }
};

void change(Student& s){
    s.name="Panchal";
}
int main(){
     Student x("Vidhit", 147, 9.12); 
     change(x);
     x.print();
}