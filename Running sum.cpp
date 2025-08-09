#include <iostream>
using namespace std;

int main()
{
    int arr[]={1,2,3,5,7};
    int n = 9;
    int sum = 0;

    for(int i=0; i<n; i++){
        sum+= arr[i];
        cout<<sum<< " ";
    }
    return 0;
}
