#include<iostream>
using namespace std;


class shape{
public:
  virtual void area(int a)=0;
  virtual void volume()=0;
  virtual ~shape(){}
};

class square:public shape{

  void area(int a) override{
    cout<<"area is "<<a*a;
  }
  void volume() override{
  }
};
class triangle:public shape{

  void area(int a) override{
    cout<<"area is "<<1/2*a*a;
  }
  void volume() override{
  }
};