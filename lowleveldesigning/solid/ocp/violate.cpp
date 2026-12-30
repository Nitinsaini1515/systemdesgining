#include<iostream>
using namespace std;

class dbClass{
  public:
  void saveToSql(){
    cout<<"Saving into the sql";
  }
  void savetomongodb(){
    cout<<"saving into mongodb";
  }
 

};

int main(){
  dbClass d1;
  d1.saveToSql();
  d1.savetomongodb();
}