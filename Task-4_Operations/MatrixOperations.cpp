#include<iostream>
using namespace std;
int main()
{

    int A[2][2]={{1,2},{3,4}};
    int B[2][3]={{5,6},{7,8}};
    int sum[2][2];


        cout<< "\nMatrix addition:"<<endl;
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++){


                sum[i][j] = A[i][j] + B[i][j];
                cout<<sum[i][j]<<" ";

            }
           cout<<endl;
        }
        cout<< "\nMatrix Multiplication:"<<endl;
        int product[2][2];
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++){
                    product[i][j]=0;
            for(int k=0;k<2;k++)
            {
                product[i][j]=  product[i][j] + (A[i][j] * B[k][j]);
            }
            cout<< product[i][j]<<" ";

            }
            cout<<endl;
        }
        cout<<"\nMatrix Subtraction:"<<endl;
        int diff[2][2];
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++){
                    diff[i][j] = A[i][j] - B[i][j];
            cout<<diff[i][j]<<" ";
            }
            cout<<endl;
        }
        return 0;
}








