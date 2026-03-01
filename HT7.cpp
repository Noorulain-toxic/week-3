#include <iostream>
using namespace std;
main(){
string name;
int adultticket;
int childticket;
int adultticketssold;
int childticketssold;
int totalmoney;
int charity;
float percentage;
int remainingmoney;
cout<<"Enter the name of the movie : "<<endl;
cin>>name;
cout<<"Enter the price of an adult ticket : "<<endl;
cin>>adultticket;
cout<<"Enter the price of a child ticket : "<<endl;
cin>>childticket;
cout<<"Enter the number of adult tickets sold : "<<endl;
cin>>adultticketssold;
cout<<"Enter the number of child tickets sold : "<<endl;
cin>>childticketssold;
totalmoney=(adultticket)*(adultticketssold)+(childticket)*(childticketssold);
percentage=(totalmoney*10)/100;
remainingmoney=totalmoney-percentage;
cout<<"total money earned from all the tickets : $"<<totalmoney<<endl<<"Donation to charity(10%): $"<<percentage<<endl<<"remaining amount after donation :$"<<remainingmoney<<endl;
}



