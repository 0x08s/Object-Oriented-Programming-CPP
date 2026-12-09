#include<iostream>
using namespace  std;

class student{
public:

string name;

int age;

void display(){

cout<<"Name = "<<name<<endl;
cout<<"Age = "<<age<<endl;

}

};


int main(){

student obj;
obj.name = "Sawera";
obj.age = 18;

obj.display();


return 0;    
}