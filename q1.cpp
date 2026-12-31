#include<iostream>
using namespace std;
int main (){
int a  = 5 ;
int b = 6  ;
int c = b;
b = a ;
a = c ;
cout<<" a as b :"<< a<<endl <<" b as a : "<<b<<endl;
}