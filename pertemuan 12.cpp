#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
const int MAKS = 100;
string nama[MAKS];
float tugas[MAKS], uts[MAKS], uas[MAKS], nilaiAkhir[MAKS];
char predikat[MAKS];
int jumlah = 0;
void inputData() {
    cout << "\nJumlah mahasiswa (1-100): ";
    cin >> jumlah;
    if (jumlah < 1 || jumlah > MAKS) {
        cout << "Jumlah mahasiswa tidak valid.\n";
        jumlah = 0;
        return;
    }
    for (int i = 0; i < jumlah; i++) {
        cout << "\nData mahasiswa ke-" << i + 1 << endl;

        cout << "Nama        : ";
        getline(cin >> ws, nama[i]);

        cout << "Nilai tugas : ";
        cin >> tugas[i];

        cout << "Nilai UTS   : ";
        cin >> uts[i];

        cout << "Nilai UAS   : ";
        cin >> uas[i];
        nilaiAkhir[i] = (tugas[i] * 0.30f) +
                        (uts[i] * 0.30f) +
                        (uas[i] * 0.40f);

        if (nilaiAkhir[i] >= 85)
            predikat[i] = 'A';
        else if (nilaiAkhir[i] >= 75)
            predikat[i] = 'B';
        else if (nilaiAkhir[i] >= 60)
            predikat[i] = 'C';
        else if (nilaiAkhir[i] >= 50)
            predikat[i] = 'D';
        else
            predikat[i] = 'E';
    }
    cout << "\nData berhasil disimpan.\n";
}
void tampilkanData() {
    if (jumlah == 0) {
        cout << "\nBelum ada data.\n";
        return;
    }
    cout << "\n========== HASIL NILAI MAHASISWA ==========\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        cout << "Nama         : " << nama[i] << endl;
        cout << "Nilai tugas  : " << tugas[i] << endl;
        cout << "Nilai UTS    : " << uts[i] << endl;
        cout << "Nilai UAS    : " << uas[i] << endl;
        cout << "Nilai akhir  : " << fixed << setprecision(2)
             << nilaiAkhir[i] << endl;
        cout << "Predikat     : " << predikat[i] << endl;

        if (nilaiAkhir[i] >= 70)
            cout << "Keterangan   : Lulus\n";
        else
            cout << "Keterangan   : Belum lulus\n";
    }
}
int main() {
    int pilihan;
    do {
        cout << "\n===== PROGRAM PENGOLAHAN NILAI MAHASISWA =====\n";
        cout << "1. Input data mahasiswa\n";
        cout << "2. Tampilkan hasil nilai\n";
        cout << "3. Keluar\n";
        cout << "Pilih menu: ";
        cin >> pilihan;
        switch (pilihan) {
            case 1:
                inputData();
                break;

            case 2:
                tampilkanData();
                break;

            case 3:
                cout << "Program selesai.\n";
                break;

            default:
                cout << "Pilihan tidak tersedia.\n";
        }

    } while (pilihan != 3);

    return 0;
}