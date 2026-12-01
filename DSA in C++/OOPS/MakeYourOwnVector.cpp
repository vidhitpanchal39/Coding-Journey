#include<iostream>
using namespace std;
class MyVector{//User Defined Data Structure
public:
    int length;
    int* arr; 
    int cap;
    MyVector(int capacity, int default_value){
        length=cap=capacity;  
        arr=new int[capacity];
        for(int i=0; i<capacity; i++){
            arr[i]=default_value;
        }
    }
    int size(){
        return length;
    }
    int capacity(){
        return cap;
    }
    void pop_back(){
        length--;
    }
    void push_back(int val){
        arr[length++]=val;
    }
    void print(){
        for(int i=0; i<length; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    MyVector v(5,-1); //vector<int> v(5,-1);
    v.print();
    v.pop_back();
    v.print();
    v.push_back(20);
    v.print();

    
    // int arr[5];
    // int* arr = new int[5];
    // arr[0] = 10; arr[1]=20;

    // int b[]={20,56};
    // arr=b;
    // cout<<arr[0]<<endl;
    
}