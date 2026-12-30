#include<iostream>
using namespace std;


class Car{
public:
  virtual void startEngine() = 0;
  virtual  void stopEngine() = 0;
  virtual void shiftGear(int gear) = 0;
  virtual void accelerate(int speed) = 0;
  virtual ~Car(){};
};


class sportsCar:public Car{
  public:
  string brand;
  string model;
  bool isEngineOn;
  int currentGear;
  int currSpeed;

  sportsCar(string brand,string model){
    this->brand = brand;
    this->model = model;
    this->isEngineOn = false;
    this->currSpeed = 0;
    this->currentGear =0;
  }
  void startEngine () override{
    if(isEngineOn){
      cout<<"Engine is already startted";
    }else{
      isEngineOn  =true;
    }
  }
  void stopEngine() override{
    isEngineOn = false;
    currentGear = 0;
    currSpeed = 0;
  } 
  void shiftGear(int gear) override{
    if(!isEngineOn){
      cout<<"First start the engine"<<endl;
    }else{
      currentGear = gear;
    }
  }
  void accelerate(int speed) override{
     if(!isEngineOn){
      cout<<"First start the engine"<<endl;
    }else{
     currSpeed+=speed;
     cout<<"car is running at a speed of"<<currSpeed;
    }
  }
};

int main(){
Car*newCar = new sportsCar("BMW","cdg");
newCar->startEngine();
newCar->accelerate(20);
newCar->stopEngine();
delete newCar;
return 0;
}


// #include <iostream>
// using namespace std;

// class Car {
// public:
//     ~Car() {
//         cout << "Car destructor called\n";
//     }
// };

// class SportsCar : public Car {
// public:
//     ~SportsCar() {
//         cout << "SportsCar destructor called\n";
//     }
// };

// int main() {
//     Car* ptr = new SportsCar();

//     delete ptr;
// }


// #include <iostream>
// using namespace std;

// class Car {
// public:
//     ~Car() {
//         cout << "Car destructor called\n";
//     }
// };

// class SportsCar : public Car {
// public:
//     ~SportsCar() {
//         cout << "SportsCar destructor called\n";
//     }
// };

// int main() {
//     Car* ptr = new SportsCar();

//     delete ptr;
// }



