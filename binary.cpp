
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

    int low = 0, high = n - 1;

    for (int i = 0; low <= high; i++)
    {
        int mid = (low + high) / 2;

        if (a[mid] == search)
        {
            cout << "Element found at index " << mid<<endl;
            return 0;
        }
        else if (a[mid] < search)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    cout << "Element not found"<<endl;

    return 0;
}
