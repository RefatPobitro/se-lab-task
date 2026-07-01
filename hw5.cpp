//4
#include<iostream>
using namespace std;
int main(){
  int r,c,A[10][10],B[10][10],S[10][10],D[10][10],M[10][10]={0};

    cin>>r>>c;

    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            cin>>A[i][j];

    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            cin>>B[i][j];

    cout<<"Rows="<<r<<" Cols="<<c<<endl;

    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++){
            S[i][j]=A[i][j]+B[i][j];
            D[i][j]=A[i][j]-B[i][j];
        }

    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++)
            for(int k=0;k<c;k++)
                M[i][j]+=A[i][k]*B[k][j];

    cout<<"\nAdd:\n";
    for(int i=0;i<r;i++){for(int j=0;j<c;j++) cout<<S[i][j]<<" "; cout<<endl;}

    cout<<"\nSub:\n";
    for(int i=0;i<r;i++){for(int j=0;j<c;j++) cout<<D[i][j]<<" "; cout<<endl;}

    cout<<"\nMul:\n";
    for(int i=0;i<r;i++){for(int j=0;j<c;j++) cout<<M[i][j]<<" "; cout<<endl;}


return 0;
}
