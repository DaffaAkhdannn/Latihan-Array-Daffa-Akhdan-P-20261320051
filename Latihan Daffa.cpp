#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

int main() {
    string nama;
    float tugas, uts, uas;
    float murniTugas, murniUTS, murniUAS, nilaiAkhir;
    char grade;

    // Input data
    cout << "Nama Mahasiswa : ";
    getline(cin, nama);
    cout << "Nilai Tugas    : ";
    cin >> tugas;
    cout << "Nilai UTS      : ";
    cin >> uts;
    cout << "Nilai UAS      : ";
    cin >> uas;

    // Hitung nilai murni
    murniTugas = tugas * 0.30;
    murniUTS   = uts   * 0.30;
    murniUAS   = uas   * 0.40;

    // Hitung nilai akhir
    nilaiAkhir = murniTugas + murniUTS + murniUAS;

    // Tentukan grade
    if (nilaiAkhir >= 80)
        grade = 'A';
    else if (nilaiAkhir >= 70)
        grade = 'B';
    else if (nilaiAkhir >= 59)
        grade = 'C';
    else if (nilaiAkhir >= 50)
        grade = 'D';
    else
        grade = 'E';

    // Output
    cout << "\n===== HASIL =====" << endl;
    cout << "Nama Mahasiswa    : " << nama << endl;
    cout << "Nilai Murni Tugas : " << murniTugas << endl;
    cout << "Nilai Murni UTS   : " << murniUTS << endl;
    cout << "Nilai Murni UAS   : " << murniUAS << endl;
    cout << "Nilai Akhir       : " << nilaiAkhir << endl;
    cout << "Grade             : " << grade << endl;

    system("pause");
    return 0;
}

