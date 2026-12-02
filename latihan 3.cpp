#include<iostream>
using namespace std;

int main()
{
    int baris, kolom, nilai, jumlah, total = 0;

    for(baris = 5; baris >= 1; baris--)
    {
        jumlah = 0;
        for(kolom = 1; kolom <= baris; kolom++)
        {
            nilai = 12 - (kolom * 2);   // 10, 8, 6, 4, 2
            jumlah += nilai;
            cout << nilai;
            if(kolom < baris)
                cout << " + ";
        }
        cout << " = " << jumlah << endl;
        total += jumlah;
    }
    cout << "---------- +" << endl;
    cout << total << endl;
}
