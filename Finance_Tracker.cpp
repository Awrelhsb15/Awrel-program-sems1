#include <iostream>
#include <string>
using namespace std;

const int Kapasitas = 100;

int jumlahPemasukan[Kapasitas];
string sumberPemasukan[Kapasitas];
int jumlahPengeluaran[Kapasitas];
string kategoriPengeluaran[Kapasitas];

int totalPemasukan = 0;
int totalPengeluaran = 0;
int idBerikutnya = 1;

void tampilkanMenutama()
{
    cout << "==========================================" << endl;
    cout << "    PERSONAL FINANCE MANAGEMENT SYSTEM    " << endl;
    cout << "==========================================" << endl;
    cout << "Daftar menu: " << endl;
    cout << "1. Tambah Pemasukan\n"
            << "2. Tambah Pengeluaran\n"
            << "3. Lihat Saldo\n"
            << "4. Riwayat Transaksi\n"
            << "5. Keluar\n";
}

void tambahPemasukan()
{
    int jumlah;
    string nama, sumber;

    cout << "==== TAMBAH PEMASUKAN ====" << endl;

    cout << "Masukkan nama anda: ";
    cin.ignore(1000, '\n');
    getline(cin, nama);

    cout << "Masukkan sumber pemasukan: ";
    getline(cin, sumber);

    do
    {
        cout << "Masukkan Jumlah Pemasukan: ";
        cin >> jumlah;
        
        //Mengecek jumlah pemasukan tidak boleh 0.
        if (jumlah == 0)
        {
            cout << "Jumlah pemasukan tidak boleh bernilai 0!\n";
        }
        
    } while (jumlah == 0);

    jumlahPemasukan[totalPemasukan] = jumlah;
    sumberPemasukan[totalPemasukan] = sumber;

    totalPemasukan++;
    idBerikutnya++;

    cout << "Pemasukan berhasil ditambahkan\n";
}

void tambahPengeluaran()
{
    int pengeluaran;
    string kategori;

    cout << "==== TAMBAH PENGELUARAN ====" << endl;

    cout << "Masukkan kategori pengeluaran(Makan/Transportasi/Travelling): ";
    cin.ignore(1000, '\n');
    getline(cin, kategori);

    do
    {
        cout << "Masukkan jumlah pengeluaran: ";
        cin >> pengeluaran;

        //Mengecek jumlah pengeluaran tidak boleh 0.
        if (pengeluaran == 0)
        {
            cout << "Jumlah pengeluaran tidak boleh 0!\n";
        }
        
    } while (pengeluaran == 0);
    
    kategoriPengeluaran[totalPengeluaran] = kategori;
    jumlahPengeluaran[totalPengeluaran] = pengeluaran;

    cout << "Pengeluaran berhasil ditambahkan!\n";
}

void lihatSaldo()
{
    int totalMasuk = 0;
    int totalKeluar = 0;
    int saldo = 0;

    cout << "==== LIHAT SALDO ====" << endl;

    //Menghitung seluruh pemasukan
    for (int i = 0; i < totalPemasukan; i++)
    {
        totalMasuk = totalMasuk + jumlahPemasukan[i];
    }

    //Menghitung seluruh pengeluaran
    for (int i = 0; i < totalPengeluaran; i++)
    {
        totalKeluar = totalKeluar + jumlahPengeluaran[i];
    }
    
    //Menghitung saldo akhir nya
    saldo = totalMasuk - totalKeluar;

    //Menampilkan hasil
    cout << "==== LIHAT SALDO ====" << endl;
    cout << "Total Pemasukan: " << "Rp" << totalMasuk << endl;
    cout << "Total Pengeluaran: " << "Rp" << totalKeluar << endl;

    cout << "Sisa saldo: " << "Rp" << saldo << endl;
}


void riwayatTransaksi()
{
    cout << "\n===== RIWAYAT TRANSAKSI =====" << endl;

    cout << "\n--- PEMASUKAN ---" << endl;

    if (totalPemasukan == 0)
    {
        cout << "Belum ada pemasukan." << endl;
    }
    else
    {
        for (int i = 0; i < totalPemasukan; i++)
        {
            cout << i + 1 << ". "
                << sumberPemasukan[i]
                << " : Rp"
                << jumlahPemasukan[i] << endl;
        }
    }

    cout << "\n--- PENGELUARAN ---" << endl;

    if (totalPengeluaran == 0)
    {
        cout << "Belum ada pengeluaran." << endl;
    }
    else
    {
        for (int i = 0; i < totalPengeluaran; i++)
        {
            cout << i + 1 << ". "
                << kategoriPengeluaran[i]
                << " : Rp"
                << jumlahPengeluaran[i] << endl;
        }
    }
}


int main()
{
    int menu;

    do
    {
    
    tampilkanMenutama();
    cout << "Pilih menu: ";
    cin >> menu;

    switch (menu)
    {
    case 1:
        tambahPemasukan();
        break;
    case 2:
        tambahPengeluaran();
        break;
    case 3:
        lihatSaldo();
        break;
    case 4:
        riwayatTransaksi();
        break;

    default:
        cout << "Pilihan tidak valid!" << endl;
        break;
    }

    } while (menu != 5);
}