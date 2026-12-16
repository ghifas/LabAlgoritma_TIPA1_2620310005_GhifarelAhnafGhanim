#include <iostream>

using namespace std;

int hargaSetelahPajak(int hargaDasar){
    return hargaDasar + (hargaDasar * 10/100);
}

int main(){
    int hargaMawar = 10000;
    int hargaFinalMawar = hargaSetelahPajak(hargaMawar);
    cout << "Harga mawar 1 tangkai Rp."<<hargaFinalMawar<<endl;

    return 0;
}

//baris ke 5 sampai 7 merupakan deklarasi fungsi 
//untuk menghitung harga suatu barang 
//setelah ditambahkan harga pajak sesuai harga barang tersebut

//baris ke 6 merupakan pengoprasian dimana 
//harga dasar + 10% dari harga awal dan mengembalikan nilai hargaDasar

//baris ke 9 sampai 15 merupakan fungsi utama

//baris ke 10 meruppakan deklarasi variabel harga mawar

//baris ke 11 merupakan pendeklarasian variabel hargaFinalMawar
//dengan memanggil fungsi hargaSetelahPajak yang berisi nilai 
//variabel hargaMawar

//baris ke 12 merupakan pencetakan atau untuk menampilkan output tersebut