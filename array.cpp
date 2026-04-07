#include <iostream>
using namespace std;

int main() 
{
    //Deklarasi array disertai inisialisasi
    int dataku[5] = {10, 20, 30, 40, 50};
    //Deklarasi tanpa inisialisasi
    int datamu[5];

    //Cara akses(membaca atau mengambil isi array)
    cout << "Isi data kedua : " << dataku[1] << endl;
   //Mengisi array
   dataku[1] = 200;
   cout << "Isi data kedua setelah diubah : " << dataku[1] << endl;

    //Mengisi data dengan perintah satu persatu
    cout << "Isikan data pertama : ";
    cin >> datamu[0];
    cout << "Isi data kedua : ";
    cin >> datamu[1];
    cout << "Isi data ketiga : ";
    cin >> datamu[2];
    cout << "Isi data keempat : ";
    cin >> datamu[3];
    cout << "Isi data kelima : ";
    cin >> datamu[4];
    cout << endl;

    //Menampilkan data dengan perintah satu persatu
    cout << "Isi data pertama : " << datamu[0] << endl;
    cout << "Isi data kedua : " << datamu[1] << endl;
    cout << "Isi data ketiga : " << datamu[2] << endl;
    cout << "Isi data keempat : " << datamu[3] << endl;
    cout << "Isi data kelima : " << datamu[4] << endl;
    cout << endl;

    cout << "Input array menggunaka for" << endl;
    //Mengisi data melalui perulangan
    for (int i = 0; i < 4; i++) 
    {
       cout << "Isikan data ke-" << i + 1 << " : ";
       cin >> datamu[i];
    }

    cout << endl;

    cout << "Tampilkan data array menggunakan for" << endl;
    //Menampilkan data dengan perulangan
    for (int i = 0; i < 4; i++) 
    {
       cout << "Data ke-" << i + 1 << " : " << datamu[i] << endl;
    }
}


    