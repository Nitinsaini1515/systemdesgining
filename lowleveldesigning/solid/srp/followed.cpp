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
  const vector<Product*> getProducts(){
    return CartProducts;
  }
};

class inVoiceGenerate{
  public:
Cart*cart;
inVoiceGenerate(Cart*cart){
this->cart = cart;
}
void generatInvoice(){
  for(auto it:cart->getProducts()){
    cout<<it->name<<it->price;
  }
}
};

int main(){
Cart c1;
c1.addproducts(new Product("power bank",1000));
c1.addproducts(new Product("hair dryer",2000));
inVoiceGenerate i1(&c1);
i1.generatInvoice();

}