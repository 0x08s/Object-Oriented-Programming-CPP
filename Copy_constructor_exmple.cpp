#include<iostream>

using namespace std;

class student{

public:

string name ;

student(string n){

name = n;

}

student(student &obj){

name = obj.name;

}


};


int main (){

student s1("Sawera");

student s2 = s1;

cout<<s1.name <<endl;

cout<<s2.name <<endl;

return 0;    
}