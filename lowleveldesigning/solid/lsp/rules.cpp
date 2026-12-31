#include<iostream>
using namespace std;

// signature rule : 

// class account {
//  public:
//  int ammount=1000;
//  account(int ammount){
//   this->ammount = ammount;
//  }
//  virtual void checkBalance(int ammount) =0;
//  virtual ~account(){}
// };


// class Balance :public account{
// public:

// Balance(int ammount):account(ammount){}
// void checkBalance(int ammount){
//   cout<<"Ammount is "<<ammount<<endl;
// }
// };


// int main(){
//   Balance*newAcc = new Balance(1000);
//   newAcc->checkBalance(newAcc->ammount);

// }




// return type rule


// class A{
// public:
// virtual int printdetail(int a,int b ){
//   return a+b;
// }
// };
// class B:public A{
//  public:
//   // int a ,b;
//   int printdetail(int a,int b)override{
//     return a+b;
//   }
// }
// class A{
// public:
// virtual A* printdetail(){
// return this;
// }
// };


// class B:public A{
//  public:
//    B*()override{
//    return this;
//   }
// };



// exception rule



// class Account {
// public:
//     virtual void withdraw(int amount) {
//         if (amount <= 0) {
//             throw invalid_argument("Invalid amount");
//         }

//         cout << "Withdrawal successful";
//     }

//     virtual ~Account() = default;
// };

// class SavingAccount:public Account{
//   void withdraw(int ammount) override{
//     if(ammount<=0){
//       throw invalid_argument("invalid amount");
//     }
//    else if(ammount>50000){
//       throw runtime_error("please enter a valid ammount");
//     }else{
//       cout<<"Withdraw successfull";
//     }
//   }
// };

// int main(){

//   Account *act = new SavingAccount();
//   act->withdraw(60000);
// }




// class account{
//   public:
//   int balance;
//   account(int balance){
//     this->balance = balance;
//   }
//   void withdraw(int amount){
//     if(amount<=balance){
//       balance-=amount;
//     }
//   }
// };
// class savindAccount:public account{
//   public:
//  savindAccount (int baance):account(balance){}
//   void withdraw(int amount){
//       balance-=amount;
//       cout<<"withdraw successfull"<<endl;
//   }
// };

// int main(){
//   savindAccount*newacc =  new savindAccount(1000);
//   newacc->withdraw(1500);
// }


// class account{
//   public:
//   bool active;
//   void deactive (){
//     active = false;
//     cout<<"deactive success";
//   }
// };
// class savindAccount:public account{
//   public:
//  void active(){
//   active:true;
//   cout<<"active success";
//  }
// };

// int main(){
//   account a;
//   a.deactive();
//   savindAccount s;
//   s.active();
// }




// method constraint

// class Account {
// public:
//     virtual void deposit(int amount) = 0;
//     virtual void withdraw(int amount) = 0;

//     virtual ~Account() = default;
// };
// class SavingAccount : public Account {
// public:
//     void deposit(int amount) override {
//         cout << "Amount deposited";
//     }

//     void withdraw(int amount) override {
//         throw runtime_error("Withdrawal not supported");
//     }
// };


// pre condtion


// class account{
//   public:
//   int balance;
//   account(int balance){
//     this->balance = balance;
//   }
//   void withdraw(int amount){
//     if(amount<=balance&&amount>100){
//       balance-=amount;
//     }
//   }
// };
// class savindAccount:public account{
//   public:
//  savindAccount (int baance):account(balance){}
//   void withdraw(int amount){
//     if(amount<=balance&&amount>500){
//       balance-=amount;
//     }
//   }
// };

// post condition


// class account{
//   public:
//   int balance;
//   account(int balance){
//     this->balance = balance;
//   }
//   void withdraw(int amount){
//     if(amount<=balance){
//        balance-=amount;
//     }
//   }
// };
// class savindAccount:public account{
//   public:
//  savindAccount (int baance):account(balance){}
//   void withdraw(int amount){
//     if(amount<=balance){
//       balance-=500;
//     }
//   }
// };



