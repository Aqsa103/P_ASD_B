#include <iostream>
using namespace std;

int main ()
{
	int JumlahMahasiswa;
	cout << "Masukan Jumlah Mahasiswa : "; cin >> JumlahMahasiswa;
	
	string Nama[10], NIM[10];
	string *pNama = Nama;
	string *pNim = NIM;
	
	for(int a = 0; a < JumlahMahasiswa; a++){
		cout << "\nMahasiswa ke-" << a + 1 << endl;
		
		cout <<"Nama Mahasiswa : "; cin >> *(pNama + a);
		
		cout <<"NIM	: "; cin >> *(pNim + a);
		
		int jumlahMKA;
		cout << "Jumlah Mata Kuliah : "; cin >> jumlahMKA;
		
		string matkul[10];
		int sks[10];
		char nilaiHuruf[10];
		float nilaiAngka[10];
		
		string *pMatkul = matkul;
		int *pSKS = sks;
        char *pHuruf = nilaiHuruf;
        float *pAngka = nilaiAngka;

        int totalSKS = 0;
        float totalNilai = 0;

        for (int i = 0; i < jumlahMKA; i++) {
            cout << "\nMata Kuliah ke-" << i + 1 << endl;

            cout << "Nama Mata Kuliah : ";
            cin >> *(pMatkul + i);

            cout << "SKS              : ";
            cin >> *(pSKS + i);

            cout << "Nilai Huruf (A/B/C/D/E) : ";
            cin >> *(pHuruf + i);

            if (*(pHuruf + i) == 'A') *(pAngka + i) = 4;
            else if (*(pHuruf + i) == 'B') *(pAngka + i) = 3;
            else if (*(pHuruf + i) == 'C') *(pAngka + i) = 2;
            else if (*(pHuruf + i) == 'D') *(pAngka + i) = 1;
            else *(pAngka + i) = 0;

            totalSKS += *(pSKS + i);
            totalNilai += (*(pAngka + i) * *(pSKS + i));
        }

        float ipk = totalNilai / totalSKS;

        cout << "\n=====================================\n";
        cout << "       KARTU HASIL STUDI (KHS)\n";
        cout << "=====================================\n";
        cout << "Nama Mahasiswa : " << *(pNama + a) << endl;
        cout << "NIM            : " << *(pNim + a) << endl;
        cout << "-------------------------------------\n";
        cout << "No  Matkul  SKS  Nilai  Angka\n";
        cout << "-------------------------------------\n";

        for (int i = 0; i < jumlahMK; i++) {
            cout << i + 1 << "	"
                 << *(pMatkul + i) << "	"
                 << *(pSKS + i) << "	"
                 << *(pHuruf + i) << "	"
                 << *(pAngka + i) << endl;
        }

        cout << "-------------------------------------\n";
        cout << "Jumlah Mata Kuliah : " << jumlahMKA << endl;
        cout << "Jumlah SKS         : " << totalSKS << endl;
        cout << "IPK                : " << ipk << endl;
        cout << "=====================================\n";
    }

    return 0;
}