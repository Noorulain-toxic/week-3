#include <iostream>
using namespace std;
main(){
float vegetableprice;
float fruitprice;
int vegetables;
int fruits;
float totalearninginrupees;
cout<<"Enter the price of vegetable per kg(in coins): "<<endl;
cin>>vegetableprice;
cout<<"Enter the price of fruits per kg(in coins) : "<<endl;
cin>>fruitprice;
cout<<"Enter total vegetables in kg : "<<endl;
cin>>vegetables;
cout<<"Enter total fruits in kg : "<<endl;
cin>>fruits;
totalearninginrupees=(vegetableprice*vegetables+fruitprice*fruits)/1.94;
cout<<"The earning of the harvest in rupees : "<<totalearninginrupees<<endl;
}
