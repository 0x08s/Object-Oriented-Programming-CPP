#include<iostream>
using namespace std;

class tempo{

public:

string *name;

tempo(string n){

name = new string;

*name = n;

}

};

int main(){

tempo s1("sawera");

tempo s2 = s1;

*s2.name = "Alia";

cout<<*s1.name<<endl;
cout<<*s2.name<<endl;


cout<<s1.name<<endl;
cout<<s2.name<<endl;

}