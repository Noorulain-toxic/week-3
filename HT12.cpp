#include <iostream>
using namespace std;
main(){
int n;
int w;
int h;
cout<<"Enter the square meters you can paint :"<<endl;
cin>>n;
cout<<"Enter the width :"<<endl;
cin>>w;
cout<<"Enter the height :"<<endl;
cin>>h;
int numberofwalls;
numberofwalls=n / (w*h);
cout<<"number of walls you can paint ="<<numberofwalls<<endl;
}