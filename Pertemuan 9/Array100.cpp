#include <iostream>
using namespace std;

int main(){
    int r,c,a [100] [100], b[100] [100], sum[100] [100], i,j;

    cout << "Masukkan jumlah baris (1-100): ";
    cin >> r;

    cout << "Masukkan jumlah kolom (1-100): ";
    cin >> c;

    cout << endl << "Masukkan matriks pertama: "<<endl;
    for (i = 0; i < r; i++){
        for(j = 0; j < c; j++) {
            cout << "Matriks al" << i + 1 << "][" << j + 1 << "]: ";
        }
    }

    cout << endl << "Masukkan matriks kedua:" << endl;
    for (i = 0; i<r; i++) {
        for(j = 0; j<c; j++) {
            cout << "Matriks b[" << i + 1 << "][" << j + 1 <<"]";
            cin >> b [i][j];
        }
    }
    
    // Proses penjumlah matriks
    for (i = 0; i < r; i++) {
        for (j = 0; j < c; j++){
            sum[i][j] = a[i][j] +
        }
    }
}