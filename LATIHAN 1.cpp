#include<iostream>
using namespace std;

int main()
{
    int i, genap, jumlah = 0;

    for(i = 1; i <= 10; i++)
    {
        genap = i * 2;
        jumlah += genap;
        cout << genap;
        if(i < 10)
            cout << " + ";
    }
    cout << " = " << jumlah << endl;
}
