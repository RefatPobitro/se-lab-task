//6
#include<iostream>
using namespace std;
int main(){
  int r,c;
    float a[10][10], sum=0;

    cin>>r>>c;

    for(int i=0;i<r;i++)
        for(int j=0;j<c;j++){
            cin>>a[i][j];
            sum+=a[i][j];
        }

    cout<<"Rows="<<r<<" Cols="<<c<<endl;
    cout<<"Sum="<<sum<<endl;
    cout<<"Average="<<sum/(r*c);

return 0;
}
