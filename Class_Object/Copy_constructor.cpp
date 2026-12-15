#include<iostream>
using namespace std;

class car{

  public:  

string name;
int price;

car(string n , int p){

name = n;
price = p;

}

car(car &obj){

cout<<"Copy Constructor"<<endl;

name = obj.name;
price = obj.price;

}

void display(){

cout<<"Name = "<<name<<endl;
cout<<"Price = "<<price<<endl;

}

};

int main(){

car obj("sawera",19);
obj.display();


car obj2 = obj;

obj.display();



return 0;    
}