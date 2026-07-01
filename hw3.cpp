//2
#include<iostream>
using namespace std;
int main()
{
    float arr[2][4]
    {{2.5,7.8,1.2,9.4},
    {5.6,3.1,8.9,0.5}
    };
    float largest= arr[0][0]
    float smallest=arr[1][0]
    for (int i=0;i<4;i++)
    {
        if(arr[0][i]>largest)
            largest=arr[0][i];
        if(arr[1][i]<smallest)
            smallest=arr[1][i];
    }
    foat result =largest*smallest;
    cout<<"Largest (row 1):"<<largest<<endl;
    cout<<"Smallest (row 2):"<<smallest<<endl;
    return0;
}
