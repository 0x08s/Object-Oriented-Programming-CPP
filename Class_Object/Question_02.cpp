#include<iostream>
using namespace std;

class car{

public:

string name;
int *price;

car(){

cout<<"Defualt constructor"<<endl;

name = "Sawera1";
*price = 2000;

}

car(string name,int price){

this->name = name;
this->price = new int(price);

}

void func(){

cout<<"Name = "<<name <<""<<"Price = "<<*price<<endl;

}

};


int main(){

car obj;
obj.func();


car obj1("sawera",1000);
*obj1.price = 1500;
obj1.func();

car obj2(obj);
obj2.name = "Alia";
obj2.func();

return 0;    
}