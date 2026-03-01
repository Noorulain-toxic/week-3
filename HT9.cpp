#include <iostream>
using namespace std;
main(){
int number,a,b,c,d,sum,product;
cout<<"Enter a four digit number :";
cin>>number;
a = number%10,number/=10;
b = number%10,number/=10;
c = number%10,number/=10;
d = number%10,number/=10;

sum = a + b + c + d;
product = a*b*c*d;
cout<<"sum is ="<<sum<<"product is =:"<<product;
}