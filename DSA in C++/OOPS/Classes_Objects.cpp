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
    Student(){// default constructor 

    }
};
int main(){
     Student x("Vidhit", 147, 9.12); //x is an object

    //  x.name="Vidhit";
    //  x.rno=147;
    //  x.cgpa=9.12;

     cout<<x.name<<" "<<x.rno<<" "<<x.cgpa<<endl;
}