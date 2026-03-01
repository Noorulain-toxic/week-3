#include <iostream>
using namespace std;
main(){
int numberofminutes;
cout<<"Enter number of minutes"<<endl;
cin>>numberofminutes;
int framespersecond;
cout<<"Enter frames per second"<<endl;
cin>>framespersecond;
int totalnumberofframes;
totalnumberofframes=numberofminutes*framespersecond*60;
cout<<"Total number of frames="<<totalnumberofframes<<endl;
}
