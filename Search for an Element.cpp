#include <iostream>
using namespace std;

int main()
{
    int arr[]={10,50,9,7,3,2};
    int n = 6;
    int key=3, index = -1;

    for(int i=0; i<n; i++){
        if(arr[i]==key){
            index = i;
            break;
        }
    }
    cout<<index<<endl;
    return 0;
}
