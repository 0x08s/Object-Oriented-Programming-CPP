#include <iostream>
using namespace std;

class car{

public:

int *price;

car(int p){

price = new int;

*price = p;

}


};



int main (){

car s1(23000);

car s2 = s1;

*s2.price = 56000;

cout<<*s2.price<<endl;
cout<<*s1.price<<endl;


return 0;    
}