//3

#include<iostream>
using namespace std;
int main(){
 float a[2][3], x;
    bool found = false;

    // Input
    for(int i=0;i<2;i++)
        for(int j=0;j<3;j++)
            cin >> a[i][j];

    // Search input
    cin >> x;

    // Search process
    for(int i=0;i<2;i++)
        for(int j=0;j<3;j++)
            if(a[i][j] == x)
                found = true;

    // Output
    if(found)
        cout << "PRESENT";
    else
        cout << "NOT PRESENT";


return 0;
}
