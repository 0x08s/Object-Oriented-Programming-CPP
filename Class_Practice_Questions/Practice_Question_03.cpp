#include<iostream>

using namespace std;

class student{

private:

string name ;
int age ;

public:

student(string n,int a){

name = n;
age = a;

}

void funct();

};

void student ::funct(){

cout<<"Name = "<<name <<endl;
cout<<"Age = "<<age <<endl;


};

int main(){

student s1("sawera",18);

s1.funct();

return 0;    
}