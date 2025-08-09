#include <iostream>
using namespace std;

int main()
{
    int arr[]={5,7,3,2,4,8};
    int n = 7;
    int largest = arr[0],second = -999999;
    for(int i = 1; i<n; i++){
        if(arr[i]>largest){
            second = largest;
            largest = arr[i];
        }
        else if(arr[i]>second&&arr[i]!=largest){
            second = arr[i];
        }
    }
    cout<<second<<endl;
}
