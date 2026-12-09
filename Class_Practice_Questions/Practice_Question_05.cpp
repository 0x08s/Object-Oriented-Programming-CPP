#include<iostream>
using namespace std;

class book{

public:

string title;
int price;

void function(){

cout<<"Title = "<<title<<endl;

cout<<"Price = "<<price<<endl;


}

};

int main(){

book s1;
s1.title = ("book ");
s1.price = (2000);

s1.function();

return 0;    
}