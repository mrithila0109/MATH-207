#include<iostream>
using namespace std;
int main()
{
    int m=3;
    int arr[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9}

     };

    for(int i=0;i<m;i++)
    {
        for(int j=i+1;j<m;j++){
            swap(arr[i][j],arr[j][i]);}
    }


cout<<"\nTransposed Matrix: "<<endl;

    for(int i=0;i<m;i++){
        for(int j=0;j<m;j++)
    {
        cout<<arr[i][j]<<" ";
    }
       cout<<endl;
}


return 0;
}


