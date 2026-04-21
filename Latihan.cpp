#include <iostream>
using namespace std;

class barang{
    public:
        string nama;
        int jumlah;
        string kategori;
        string tanggalProduksi;

        void PrintData(){
            cout << "Nama: " << nama << endl;
            cout << "Jumlah: " << jumlah << endl;
            cout << "Kategori: " << kategori << endl;
            cout << "Tanggal Produksi: " << tanggalProduksi << endl;
        }
};

int main(){
    barang elektronik;
    elektronik.nama = "Powerbank";
    elektronik.jumlah = 1;
    elektronik.tanggalProduksi = "elektronik";
    elektronik.tanggalProduksi = "2025-01-01";
    elektronik.PrintData();

    cout << endl;

    barang nonElektronik;
    nonElektronik.nama = "muwani";
    nonElektronik.jumlah = 1;
    nonElektronik.tanggalProduksi = "non elektronik";
    nonElektronik.tanggalProduksi = "2025-03-03";
    nonElektronik.PrintData();

}