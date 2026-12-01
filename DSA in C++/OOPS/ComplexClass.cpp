#include<iostream>
using namespace std;
class Complex{
public:
    int real;
    int imaginary;
    Complex(int real, int imaginary){
        this->real=real;
        this->imaginary = imaginary;
    }
    void print(){
        cout<<real<<"+i"<<imaginary<<endl;
    }
    void addition(Complex c){
      real=real+c.real;
      imaginary=imaginary+c.imaginary;
    }
    void multiply(Complex c){
      real=real*c.real - imaginary*c.imaginary ;
      imaginary=real*c.imaginary + imaginary*c.real;
    }
};
int main(){
     Complex c1(2,5);
     Complex c2(3,7);
     c1.print();
     c2.print();
     c1.multiply(c2);
     c1.print();
}