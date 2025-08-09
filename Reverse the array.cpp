#include <iostream>
using namespace std;

int main()
{
    int arr[] = {20,50,9,3,10};
    int n =5;

    for(int i=0; i<n; i++){
        arr[i],arr[n-i-1];
    }
    for(int i=0; i<n; i++)
        cout<<arr[i]<< " ";
    return 0;
}
