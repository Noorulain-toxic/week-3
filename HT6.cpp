#include <iostream>
using namespace std;
main(){
float weightofbag;
float bagprice;
float area;
float priceforeachpound;
float cost;
cout<<"Enter the weight of the bag in pounds : "<<endl;
cin>>weightofbag;
cout<<"Enter the price of the bag :$ "<<endl;
cin>>bagprice;
cout<<"Enter the area the bag can cover : "<<endl;
cin>>area;
priceforeachpound=bagprice/weightofbag;
cost=bagprice/area;
cout<<"The price of the fertilizer for each pound is : $"<<priceforeachpound<< " and cost of using fertilizer for each square foot is : $"<<cost<<endl;
}

