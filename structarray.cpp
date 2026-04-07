#include <iostream>
using namespace std;

struct detaiAlamat
{
    string desa;
    string kota;
};

struct Orang
{
    string nama;
    detaiAlamat alamat;
    int umur;
};

int main()
{
    //Deklarasi variabel struct
    Orang mhs;
    //Mengisi data
    cout << "Isikan data nama : ";
    getline(cin, mhs[i].nama);
    cout << "Isikan data desa : ";
    getline(cin, mhs[i].alamat.desa);
    cout << "Isikan data kota : ";
    getline(cin, mhs[i].alamat.kota);
    cout << "Isikan data umur : ";
    cin >> mhs[i].umur;
    cin.ignore();
    cout << endl;

    cout << "Data tampil" << endl;
    cout << "Nama : " << mhs[i].nama << endl;
    cout << "Desa : " << mhs[i].alamat.desa << endl;   
    cout << "Kota : " << mhs[i].alamat.kota << endl;
    cout << "Umur : " << mhs[i].umur << endl;
}