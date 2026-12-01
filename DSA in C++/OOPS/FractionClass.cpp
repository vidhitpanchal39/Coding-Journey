#include<iostream>
using namespace std;
class Fraction{
public:
   int num;
   int den;
   Fraction(int num, int den){
    this->den=den;
    this->num=num;
    simplify();
   }
   
   void print(){
    cout<<num<<"/"<<den<<endl;
   }
   void multiply(Fraction f){
      num=num*f.num;
      den=den*f.den;
      simplify();
   }
   void add(Fraction f){
    num=num*f.den + den*f.num;
    den=den*f.den;
    simplify();
   }
   void subtract(Fraction f){
    num=num*f.den - den*f.num;
    den=den*f.den;
    simplify();
   }
   void division(Fraction f){
    num=num*f.den;
    den=den*f.num;
    simplify();
   }
   void simplify(){
      int hcf = gcd(num,den);
      num/=hcf;
      den/=hcf;
   }

   int gcd(int a, int b){
    if(a==0) return b;
    return gcd(b%a,a);
   }
};

// Fraction multiply(Fraction f1, Fraction f2){
//     Fraction res;
//     res.num=f1.num*f2.num;
//     res.den=f1.den*f2.den;
//     return res;
// }
// Fraction Addition(Fraction f1, Fraction f2){
//     Fraction sum;
//     sum.num=f1.num+f2.num;
//     sum.den=f1.den+f2.den;
//     return sum;
// }
int main(){
   Fraction f1(7,6);
   Fraction f2(3,5);
//    Fraction ans = multiply(f1,f2);
//    Fraction sum= Addition(f1,f2);
   f1.print();
   f2.print();
//    ans.print();
//    sum.print();
   f1.division(f2);
   f1.print();

   
}