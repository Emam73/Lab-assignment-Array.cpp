#include <iostream>
using namespace std;

int main()
{
    int arr[]={1,7,5,4,2,9};
    int n = 5;

   for(int i=0; i<n-1; i++){
    for(int m=i+1; m<n; m++){
        if(arr[i]>arr[m]){
            arr[i]=arr[m];
        }
    }
   }
   for(int i=0; i<n; i++){
    if(i==0 || arr[i]!=arr[i-1])
        cout<<arr[i]<< " ";
   }
   cout<<endl;
}
