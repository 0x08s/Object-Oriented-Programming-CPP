#include <iostream>

using namespace std;

class car{
public:
string brand;
string color;

car (string b,string c){

brand = b;
color = c;

}

void func(){

cout<<"Brand = "<<brand<<endl;
cout<<"Color = "<<color<<endl;

}

};

int main(){
car s1("Shezuki ","black ");
s1.func();

return 0;    
}