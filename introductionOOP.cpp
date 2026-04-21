#include <iostream>
using namespace std;

class Mahasisswa{
    public: 
        int nim;
        string nama;
        float nilai;

        void PrintData(){
            cout << "NIM:" << nim << endl;
            cout << "Nama:" << nama << endl;
            cout << "Nilai:" << nilai << endl;
        }
};

int main(){
    Mahasisswa mhs;
    mhs.nim = 2022;
    mhs.nama = "rusdi";
    mhs.nilai = 90.5;
}