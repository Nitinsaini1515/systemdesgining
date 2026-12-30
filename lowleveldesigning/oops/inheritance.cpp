#include<iostream>
using namespace std;


// class car{
//   public:
// string model;
// car(string model){
//   this->model = model;
// }
// };


// class sportsCar:public car{
// public:
// string name ;
// sportsCar(string model, string name):car(model){
//   this->name = name;
// }
// void carrDetails(){
//   cout<<"name is "<<name<<"model is "<<model;
// }
// };




// class electric:public car{
// public:
// string name ;
// electric(string model, string name):car(model){
//   this->name = name;
// }
// void carrDetails(){
//   cout<<"name is "<<name<<"model is "<<model;
// }
// };

// class bothcar:public sportsCar,public electric {
// public:
// string name ;
// bothcar(string model, string name):car(model){
//   this->name = name;
// }
// void carrDetails(){
//   cout<<"name is "<<name<<"model is "<<model;
// }
// };

// int main(){
//   bothcar bo("name","electric");
//   bo::electric();

// }

#include <iostream>
using namespace std;

class A {
public:
    int x = 10;
};

class B : public A {};

class C : public A {};

class D : public B, public C {};

int main() {
    D obj;
    
    // cout << obj.B::x << endl; // 10
    // cout << obj.C::x << endl; // 10
  cout<<obj.C::x;
  cout<<obj.B::x;
    return 0;
}