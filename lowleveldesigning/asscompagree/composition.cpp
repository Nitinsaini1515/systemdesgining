#include<iostream>
using namespace std;

class arm{
  public:
  int arms;
  arm(int arms){
    this->arms = arms;
  }
};
class wheel{
  public:
  int wheels;
  wheel(int wheels){
    this->wheels = wheels;
  }
};


class chair{
public:
  arm a1;
  wheel w1;
  string name;
  chair(string name,int arms ,int wheels):a1(arms),w1(wheels){
    this->name = name;
  }
  void printDetails(){
    cout<<"name is"<<name<<"wheel is "<<w1.wheels<<"arm is "<<a1.arms <<endl;
  }
};

int main(){
 
  chair c1("rotating",2,5);
  c1.printDetails();
}