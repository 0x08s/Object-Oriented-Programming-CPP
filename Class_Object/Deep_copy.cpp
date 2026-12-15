#include <iostream>
using namespace std;

class car{

public:

int *price ;

car(int p){

price = new int;

*price = p;

}

car(car &s1){

price = new int ;

*price = *s1.price;


}

};


int main (){

car s1(54000);

car s2 = s1;

*s2.price = 56000;

cout<<*s1.price<<endl;
cout<<*s2.price<<endl;


return 0;    
}