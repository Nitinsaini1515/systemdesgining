#include<iostream>
using namespace std;



class message{
  public:
  virtual void sendMessage() =0;
  virtual ~message(){};
};



class email :message{
  public:
  void sendMessage(){
    cout<<"message is sending by email";
  }
};
class sms :message{
  public:
  void sendMessage(){
    cout<<"message is sending by sms";
  }
};
class whatsapp :message{
  public:
  void sendMessage(){
    cout<<"message is sending by whatsapp";
  }
};
class notification{
public:
message*mess ;
notification(message*mess){
  this->mess = mess;
}

void sendNotification(){
  mess->sendMessage();
}
};

int main(){
email el;
notification n1(&el);
n1.sendNotification();
}


