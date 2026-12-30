// #include<iostream>
// #include<bits/stdc++.h>
// #include<vector>
// using namespace std;

// // abstract class  main class
// class Car{
//   public:
//   virtual void accelerate() = 0;
//   virtual void startEngine() = 0;
//   virtual void brake() = 0;
//   virtual void shiftGear(int gear) = 0;
//   virtual void stopEngine() = 0;
//   virtual ~Car(){};
// };

// // child class 

// class SportsCar :public Car{
// public:
// string brand ;
// string model;
// int speed;
// bool isEngineOn;
// int gear;

// SportsCar(string brand ,
// string model){this->brand = brand;
// this->model = model;
// isEngineOn = false;
// speed = 0;
// gear=0;
// }

// void accelerate (){
//   if(isEngineOn){
//     cout<<" SportsCar Car is accelerating";

//   }else{
//     cout<<"engine should start";

//   }
// }
// void startEngine (){
//  if(isEngineOn){
//   cout<<"Engine is already started";
//   return ;
//  }else{
//   isEngineOn = true;
//    cout<<" SportsCar Car is accelerating";

//  }
// }
// void brake (){
//   if(!isEngineOn){
//     cout<<"Sorry you can't brake without start engine";
//   }else{
//     cout<<" SportsCar Car is accelerating";

//   }
// }
// void stopEngine (){
//   if(isEngineOn){
//     isEngineOn = false;
//     cout<<" SportsCar Car is engine is stopped";
//   }else{
//     cout<<"Engine is already stopped";
//   }
// }
// void shiftGear (int gear){
//   if(!isEngineOn){
//     cout<<"Gear can't shift";
//   }else{
//     this->gear = gear;
//     cout<<"Gear is shifted to"<<gear;
//   }
// }

// };

// class ElectricCar :public Car{
// public:
// string brand ;
// string model;
// string batteryPercenTage;
// int speed;
// bool isEngineOn;
// int gear;

// ElectricCar(string brand ,
// string model){this->brand = brand;
// this->model = model;
// isEngineOn = false;
// speed = 0;
// gear=0;
// batteryPercenTage = 100;
// }

// void accelerate (){
//   if(isEngineOn){
//     cout<<" ElectricCar Car is accelerating";

//   }else{
//     cout<<"engine should start";

//   }
// }
// void startEngine (){
//  if(isEngineOn){
//   cout<<"Engine is already started";
//   return ;
//  }else{
//   isEngineOn = true;
//    cout<<" ElectricCar Engine is on";

//  }
// }
// void brake (){
//   if(!isEngineOn){
//     cout<<"Sorry you can't brake without start engine";
//   }else{
//     cout<<" ElectricCar Car is brake applying";

//   }
// }
// void stopEngine (){
//   if(isEngineOn){
//     isEngineOn = false;
//     cout<<" ElectricCar Car is engine is stopped";
//   }else{
//     cout<<"Engine is already stopped";
//   }
// }
// void shiftGear (int gear){
//   if(!isEngineOn){
//     cout<<"Gear can't shift";
//   }else{
//     this->gear = gear;
//     cout<<"Gear is shifted to"<<gear;
//   }
// }
// };


// int main (){

//   Car*ecCar =   new ElectricCar("EV","Scorpio"); 
//   ecCar->accelerate();
//   ecCar->startEngine();
//   ecCar->accelerate();

//   Car*spCar = new SportsCar("Defender","Land Rover");
//   spCar->accelerate();
//   spCar->startEngine();

//   vector<Car*> cars;
//   cars.push_back(new ElectricCar("Ev","scorpio"));
//   cars[0]->startEngine();
//   delete ecCar;
//   delete cars[0];
//   delete spCar;
// }