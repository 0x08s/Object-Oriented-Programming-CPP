#include<iostream>

using namespace std;

class student {

public:

string name ;
int age ;

student (string n , int a){

name = n;
age = a;

}

void function(){

cout<<"Name = "<<name <<endl;
cout<<"Age = "<<age <<endl;

}

};


int main (){

student obj("sawera",18);

obj.function();

return 0;    
}