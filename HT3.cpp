#include <iostream>
using namespace std;
main(){
int initialvelocity;
int acceleration;
int time;
int finalvelocity;
cout<<"Enter the initial velocity(m/s) : "<<endl;
cin>>initialvelocity;
cout<<"Enter the acceleration(m/s^2) : "<<endl;
cin>>acceleration;
cout<<"Enter the time (s) : "<<endl;
cin>>time;
finalvelocity=initialvelocity+(acceleration*time);
cout<<"final velocity in (m/s):"<<finalvelocity<<endl;
}

