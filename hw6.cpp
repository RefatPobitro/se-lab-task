//5
#include<iostream>
using namespace std;
int main(){
    int a[5];
    for(int i=0;i<5;i++) cin>>a[i];
    for(int i=0;i<5;i++)
        cout<<a[i]<<(a[i]>0?" Positive":a[i]<0?" Negative":" Zero")<<endl;
return 0;
}
