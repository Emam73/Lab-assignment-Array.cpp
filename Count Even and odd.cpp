#include<iostream>
using namespace std;

int main()
{
    int arr[]={10,5,40,7,3};
    int n = 7;
    int even = 0;
    int odd = 0;

    for(int i=0; i<n; i++){
        if(arr[i]%2==0)
            even ++;
    else odd++;
    }
    {
        cout<<"Even:"<<even<< ",Odd:"<<odd<<endl;
        return 0;
    }

}
