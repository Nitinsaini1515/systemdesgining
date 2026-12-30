#include<iostream>
#include<vector>
using namespace std;


class Product{
public:
string name;
double price;

Product(string name,double price){
  this->name = name;
  this->price = price;
}
};

class Cart{
public:
  vector<Product*>CartProducts;

  void addproducts(Product*product){
    CartProducts.push_back(product);
  }
  void inVoice(){
    cout<<"Invoice is generating";
  }
  void dbQuery(){
    cout<<"Saving details into the data base";
  }
};


int main(){
Cart c1;
c1.addproducts(new Product("power bank",1000));
c1.addproducts(new Product("hair dryer",2000));
c1.inVoice();

}