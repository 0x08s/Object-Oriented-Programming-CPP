#include<iostream>
using namespace std;

class cal{

public:

int a;

int b;

int add(){

return a + b;

}

int sub(){

    return a - b;

}

int mul(){

    return a * b;

}

int devide(){

    return a / b;

}

void display(){

cout<<"Add FUnction = "<<add()<<endl;

cout<<"Substract function = "<<sub()<<endl;

cout<<"Multiplye Function = "<<mul()<<endl;

cout<<"Devide FUnction = "<<devide()<<endl;

}

};

int main(){

cal s1;
s1.a = 10;
s1.b = 20;

s1.display();

return 0;    
}

