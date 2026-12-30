#include<iostream>
using namespace std;

class Account{
  public:

string name;
public:
virtual void withdraw () = 0;
virtual void deposite()= 0;
virtual ~Account() {};
};


class savingAccount:public Account{
  public:
  void withdraw() override{
    cout<<"Withdraw is done from the saving acc";
  }
  void deposite() override{
    cout<<"deposite is done from the saving acc";
  }

};
class FixedDepositeAccount:public Account{
  public:
  void withdraw() override{
    cout<<"Withdraw is done from the Fixed Deposite Account acc";
  }
  void deposite() override{
    cout<<"deposite is done from the Fixed Deposite Account acc";
  }

};
class currentAccount:public Account{
  public:
  void withdraw() override{
    cout<<"Withdraw is done from the currentAccount acc";
  }
  void deposite() override{
    cout<<"deposite is done from the currentAccount acc";
  }
};


int main(){
  Account *a1 = new FixedDepositeAccount();
  a1->withdraw();
   
}
