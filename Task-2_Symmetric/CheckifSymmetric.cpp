#include<iostream>
using namespace std;
int main()
{
     int m=3;
     int arr[3][3] = {
        {5,2,3},
        {8,7,9},
        {1,4,6}

     };
     for(int i=0;i<m;i++){
            for(int j=0;j<m;j++){
                    cout<< arr[i][j]<<" ";}
            cout<<"\n";
     }
     bool symmetric = true;
     for(int i=0;i<m;i++){
            for(int j=0;j<m;j++){
                    if(arr[i][j]!= arr[j][i]){
                            symmetric = false;
                    break;
                    }
            }
     }
     if(symmetric)
        cout<<"\nThe matrix is symmetric.\n";
     else
        cout<< "\nThe matrix is NOT symmetric.\n";

     return 0;
}












