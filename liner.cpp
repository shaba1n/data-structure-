#include <iostream>
using namespace std;
int main()
{
    int a[10] ;
    cout<<"Enter 10 elements of array in order : "<<endl;
    for (int i = 0 ; i <10; i++){
        cin>>a[i];
    }
    int n = 10; 
    int search ;
    cout<<"Enter the element to search: ";
    cin>> search;
    loc = 0;
    while (loc == 0 && n == 10){
      if(search == a[n])  {
        loc = 1;
        cout << "Element found at index " << n << endl;
      }
      else{
        n--;
      }
    }
