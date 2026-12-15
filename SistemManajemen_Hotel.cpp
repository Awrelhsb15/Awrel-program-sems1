#include <iostream>
#include <string>
using namespace std;

const int Kapasitas = 100;

int idKamar[Kapasitas] = {1, 2, 3, 4, 5};
string tipeKamar[Kapasitas] = {"Standard", "Deluxe", "Executive", "Family", "Presidential"};
int hargaPerMalam[Kapasitas] = {200000, 350000, 450000, 550000, 900000};
string statusKamar[Kapasitas] = {"Tersedia", "Terisi", "Tersedia", "Tersedia", "Terisi"};

int jumlahKamar = 5;
int idBerikutnya = 1;

void tampilkanMenutama()
{
    cout << "=====================" << endl;
    cout << "    AWREL'S HOTEL    " << endl;
    cout << "=====================" << endl;
    cout << "Daftar Menu: " << endl;
    cout << "1. Tampilkan Daftar Kamar\n"
            "2. Reservasi Kamar\n"
            "3. Cari Kamar\n"
            "4. Tambah Kamar\n"
            "5. Keluar\n";
}

void tampilkanDaftarkamar()
{
    cout << "====================" << endl;
    cout << "    DAFTAR KAMAR    " << endl;
    cout << "====================" << endl;
    
    for (int i = 0; i < jumlahKamar; i++)
    {
        cout << idKamar[i] << " | " << tipeKamar[i]
        << " |Rp" << hargaPerMalam[i]
        << " | " << statusKamar[i] << endl;
    }
}

void reservasiKamar()
{
    int id;
    string nama;
    int lamaReservasi;
    int posisi = -1;

    cout << "=======================" << endl;
    cout << "    RESERVASI KAMAR    " << endl;
    cout << "=======================" << endl;

    tampilkanDaftarkamar();
    cout << "Masukkan ID kamar yang ingin dipesan(1-5): ";
    cin >> id;

    //Mengecek kamar berdasarkan ID dan status nya harus Tersedia
    if (id >= 1 && id <= jumlahKamar && statusKamar[id - 1] == "Tersedia")
    {
        int posisi = id - 1;

        cout << "Masukkan nama anda: ";
        cin.ignore(1000, '\n');
        getline(cin, nama);

        cout << "Mau nginap berapa lama(hari): ";
        cin >> lamaReservasi;

        //Mengecek lama reservasi harus berupa angka & >= 1 hari
        while (cin.fail() || lamaReservasi < 1)
        {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Lama reservasi minimal 1 hari, masukkan angka lagi: ";
            cin >> lamaReservasi;
        }

        int total = hargaPerMalam[posisi] * lamaReservasi; //Menghitung total pembayaran
        statusKamar[id - 1] = "Dipesan";

        cout << "Reservasi Berhasil!" << endl;
        cout << "ID Kamar        : " << idKamar[posisi] << endl;
        cout << "Tipe Kamar      : " << tipeKamar[posisi] << endl;
        cout << "Harga/malam     : " << hargaPerMalam[posisi] << endl;
        cout << "Total Pembayaran: " << "Rp" << total << endl;
    }
    else
    {
        cout << "ID tidak valid atau Kamar sedang tidak tersedia!" << endl;
    }
}

void cariKamar()
{
    int kamar;
    bool ditemukan = false;
    
    cout << "==================" << endl;
    cout << "    CARI KAMAR    " << endl;
    cout << "==================" << endl;

    cout << "Masukkan ID kamar yang ingin di cari: ";
    cin >> kamar;

    for (int i = 0; i < jumlahKamar; i++)
    {
        if (kamar == idKamar[i])
        {
            cout << "Kamar ditemukan!" << endl;
            cout << "ID Kamar    : " << idKamar[i] << endl;
            cout << "Tipe Kamar  : " << tipeKamar[i] << endl;
            cout << "Harga/malam : " << "Rp" << hargaPerMalam[i] << endl;
            cout << "Status Kamar: " << statusKamar[i] << endl;

            ditemukan = true;
            break;
        }
    }
    if (!ditemukan)
    {
        cout << "Kamar tidak tersedia!" << endl;
    }
}

void tambahKamar()
{
    string tipeBaru, status;
    int harga;

    cout << "====================" << endl;
    cout << "    TAMBAH KAMAR    " << endl;
    cout << "====================" << endl;
    
    cout << "Masukkan tipe kamar yang baru: ";
    getline(cin, tipeBaru);

    for (int i = 0; i < jumlahKamar; i++)
    {
        if (tipeBaru == tipeKamar[i])
        {
            cout << "Kamar sudah terdaftar!" << endl;
        }
    }

    cout << "Masukkan harga/malam: ";
    cin >> harga;
    cout << "Masukkan status awal kamar(Tersedia/Terisi): ";
    cin >> status;

    idKamar[jumlahKamar] = jumlahKamar + 1;
    tipeKamar[jumlahKamar] = tipeBaru;
    hargaPerMalam[jumlahKamar] = harga;
    statusKamar[jumlahKamar] = status;

    jumlahKamar ++;

    cout << "Kamar berhasil ditambahkan!" << endl;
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
            tampilkanDaftarkamar();
            break;
        case 2:
            reservasiKamar();
            break;
        case 3:
            cariKamar();
            break;
        case 4:
            tambahKamar();
            break;
        case 5:
            return 0;
            break;
        
        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
        }
    } while (menu != 5);
    
}