#include<iostream>
using namespace std;

int main()
{
    int baris, kolom, jumlah;

    for(baris = 1; baris <= 5; baris++)
    {
        jumlah = 0;
        for(kolom = 1; kolom <= baris; kolom++)
        {
            jumlah += kolom;
            cout << kolom;
            if(kolom < baris)
                cout << " + ";
        }
        cout << " = " << jumlah << endl;
    }
}
