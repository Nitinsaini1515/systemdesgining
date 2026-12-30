#include<iostream>
using namespace std;


class chair{
  public:
  string name;
  chair(string name){
    this->name = name;
  }
};

class sofa{
  public:
  string name;
  sofa(string name){
    this->name = name;
  }
} ;

class house{
public:
  chair*c1;
sofa*s1;
string houseName;
house(string houseName,chair*c1,sofa*s1){
  this->houseName= houseName;
  this->c1 = c1;
  this->s1 = s1;
}
void printdetails(){
  cout<<c1->name<<" "<<s1->name<<" "<<houseName<<endl;
}
};


int main(){
  chair c1("chairone");
  sofa s1("sofaone");
  house h1("nitin house",&c1,&s1);  
  h1.printdetails();
}