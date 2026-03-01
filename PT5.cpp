#include <iostream>
using namespace std;
main(){
int age;
int numberoftimes;
cout<<"Enter the age  :"<<endl;
cin>>age;
cout<<"Enter the number of times they have moved :"<<endl;
cin>>numberoftimes;
int average;
average=age / (numberoftimes + 1);
cout<<"Average years are ="<<average<<endl;
}