#include <iostream>
#include <string>
using namespace std;

int main()
{
	string nama;											/// gabut ///
	double nilai;

	cout << "===Program Penentu Nilai Maba===" << endl;

	cout << "\nNama panggilan: ";							/// males kalo buat nama panjang, banyak includenya :) ///
	cin >> nama;

	cout << "Masukkan Nilai Angka : ";
	cin >> nilai;
	

	cout << "\nhasil " << endl;
	cout << "Nama: " << nama << endl;						/// Gabut hehe ///
	
	if (nilai >= 90)
	{
		cout << "Nilai Mutu: A" << endl;
		cout << "Keterangan: NAIK KELAS" << endl;
	}
	else if (nilai >= 80 && nilai <= 89)
	{
		cout << "Nilai Mutu: B" << endl;
		cout << "Keterangan: NAIK KELAS" << endl;
	}
	else if (nilai >= 70 && nilai <= 79)
	{
		cout << "Nilai Mutu: C" << endl;
		cout << "Keterangan: NAIK KELAS" << endl;
	}
	else if (nilai >= 60 && nilai <= 69)
	{
		cout << "Nilai Mutu: D" << endl;
		cout << "Keterangan: TINGGAL KELAS" << endl;
	}
	else if (nilai <= 59)
	{
		cout << "Nilai Mutu E" << endl;
		cout << "Keterangan: TINGGAL KELAS" << endl;
	}
	return 0;
	}
