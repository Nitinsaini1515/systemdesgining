#include<iostream>
using namespace std;



class onedshape{
  public:
virtual void area(int a)=0;
virtual ~onedshape(){}
};
class twodshape{
public:
  virtual void area(int a)=0;
  virtual void volume(int a)=0;
virtual ~twodshape(){}
};

class square:public onedshape{
void area(int a){
cout<<"area of square is "<<a*a<<endl;
}

};

class cube:public twodshape{
void area(int a){
cout<<"area of cube is "<<a*a<<endl;
}

void volume(int a){
cout<<"Volume of cube are"<<a<<endl;
}
};

int main(){
onedshape*O1  = new square();
O1->area(10);
twodshape*t2 = new cube();
t2->volume(12);


}