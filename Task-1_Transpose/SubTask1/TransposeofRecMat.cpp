#include<iostream>
using namespace std;
int main()
{
    int m=3, n=4;
    int arr[3][4] = {
        {1,2,3,5},
        {4,5,6,8},
        {7,8,9,2}
        };

cout<<"\nTransposed Matrix: "<<endl;
for(int j=0;j<n;j++){
    for(int i=0;i<m;i++)
    {
        cout<<arr[i][j]<<" ";
    }
       cout<<endl;
}


return 0;
}

