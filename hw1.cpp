//1

#include <iostream>
using namespace std;
int main()
{
    char countries[5][50]=
    {
        "Bangladesh",
        "India",
        "Usa",
        "Canada",
        "Nepal",
    };
        cout<<"countries:/n";
        for(int i=0; i<5;i++)
        {
            cout<< countries[i]<<endl;
        }

    return 0;
}

