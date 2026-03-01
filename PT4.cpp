#include <iostream>
using namespace std;
main(){
int imposters;
float players;
float chances;
cout<<"Enter imposter count : "<<endl;
cin>>imposters;
cout<<"Enter player count : "<<endl;
cin>>players;
chances=(imposters/players)*100;
cout<<"chances of being an imposter is :"<<chances<<"% "<<endl;
}

