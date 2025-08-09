#include<iostream>
using namespace std;

int main()
{
    int arr[]={4,5,7,8,3,2};
    int n=10;

    {
        cout<< " { ";
        for(int i=0; i<n; i++){
            bool counted=false;
            for(int m=0; m<i; m++){
                if(arr[i]==arr[m]){
                    counted = true;
                    break;
                }
            }
            if(!counted){
                int count = 0;
                for(int k=0; k<n; k++){
                    if(arr[k]==arr[i])count++;
                }
                cout<<arr[i]<< " : "<<count<< " ";
            }
        }
        cout<< " } "<<endl;
    }
}
