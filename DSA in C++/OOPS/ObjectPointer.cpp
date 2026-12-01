#include<iostream>
using namespace std;
class Cricketer{
public:
    string name;
    int runs;
    float average;
    Cricketer(string name, int runs, float average){
        (*this).name=name;
        this->runs=runs;
        this->average=average;
    }
};
int main(){
     Cricketer c1("Virat Kohli", 10000, 55.7);
     Cricketer c2("Sachin Tendulkur", 18000, 46.7);
     Cricketer c3("Rohit Sharma", 11000, 49.4);

     Cricketer* ptr=&c1;
     ptr->average=74.21;
      cout<<(*ptr).name<<endl;
       cout<<(*ptr).runs<<endl;
     cout<<(*ptr).average<<endl;
}