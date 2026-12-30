#include<iostream>
using namespace std;

class sportsCar{
  private:
  string brand;
  string model;
  bool isEngineOn;
  int currentGear;
  int currSpeed;
  public:
  sportsCar(string brand,string model){
    this->brand = brand;
    this->model = model;
    this->isEngineOn = false;
    this->currSpeed = 0;
    this->currentGear =0;
  }

  void getSpeed(){
    cout<<"Speed is"<<currSpeed;
  }
  void setSpeed(int speed){
    currSpeed +=speed;
    cout<<"The speed of car is"<<currSpeed;
  }


  void startEngine (){
    if(isEngineOn){
      cout<<"Engine is already startted";
    }else{
      isEngineOn  =true;
    }
  }
  void stopEngine() {
    isEngineOn = false;
    currentGear = 0;
    currSpeed = 0;
  } 
  void shiftGear(int gear) {
    if(!isEngineOn){
      cout<<"First start the engine"<<endl;
    }else{
      currentGear = gear;
    }
  }
};

int main(){
sportsCar*newCar = new sportsCar("Bmw","GDA");
newCar->getSpeed();
newCar->setSpeed(30);
newCar->getSpeed();
return 0;
}
