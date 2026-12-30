#include<iostream>
#include<vector>
using namespace std;


class Product {
  public:
  string name;
  int price;
  Product(string name, int price){
    this->name = name;
    this->price = price;
  }
};

class Cart{
  public:
  vector<Product*>products;
  void addProduct(Product*pro){
    products.push_back(pro);
  }
  vector<Product*> getProduct(){
    return products;
  }
  
};

class CartStorage{
  public:
Cart c1;
virtual void saveToDatabase(Cart*c1)=0;
};

class saveToSql :public CartStorage{
  public:
  void saveToDatabase(Cart*c1) override{
    cout<<"saving into the sql";;
  }
};
class saveToMongo :public CartStorage{
  public:
  void saveToDatabase(Cart*c1) override{
    cout<<"saving into the mongodb";
  }
};


int main(){
  Cart c1;
  c1.addProduct(new Product("hair dryer",1000));
  c1.addProduct(new Product("power bank",2000));
  CartStorage*savetocart = new saveToMongo();
  savetocart->saveToDatabase(&c1);
}