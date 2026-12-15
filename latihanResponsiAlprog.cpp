#include <iostream>
#include <string>
using namespace std;

const int Kapasitas = 100;

int idGame[Kapasitas] = {1, 2, 3, 4, 5};
string namaGame[Kapasitas] = {"FIFA 26", "GTA VI", "God Of War", "Tekken 8", "Mobile Legend"};
int hargaPerjam[Kapasitas] = {10000, 8000, 12000, 10000};
int stokGame[Kapasitas] = {3, 2, 2, 4, 3};
int jumlahGame = 5;


void tampilkanMenutama()
{
    cout << "==========================" << endl;
    cout << "    RENTAL PLAYSTATION" << endl;
    cout << "==========================" << endl;
    cout << "Menu utama: \n";
    cout << "1. Tampilkan Daftar Game\n"
        << "2. Sewa Game\n"
        << "3. Cari Game\n"
        << "4. Tambah Game\n"
        << "5. keluar\n";
}

void tampilkanDaftargame()
{
    cout << "===================" << endl;
    cout << "    DAFTAR GAME" << endl;
    cout << "===================" << endl;

    //Menampilkan id, nama, harga & stok game
    for (int i = 0; i < jumlahGame; i++)
    {
        cout << idGame[i] << " | " << namaGame[i] 
        << " | Rp" << hargaPerjam[i] 
        << " |Stok: " << stokGame[i] << endl;
    }
}

void sewaGame()
{
    int game, lamaSewa;
    int posisi = -1;

    cin.ignore();

    tampilkanDaftargame();
    //Memilih game yang ingin disewa
    cout << "Pilih game(1-5): ";
    cin >> game;

    posisi = game - 1;

    cout << "Mau sewa berapa lama(jam)?: ";
    cin >> lamaSewa;

    //Mengecek durasi sewa
    if (lamaSewa <= 0)
    {
        cout << "Lama sewa tidak valid!" << endl;
    }
    else
    {
        int total = hargaPerjam[posisi] * lamaSewa;

        cout << "\nTransaksi Berhasil!" << endl;
        cout << "ID Game:     : " << idGame[posisi] << endl; 
        cout << "Nama Game    : " << namaGame[posisi] << endl;
        cout << "Lama sewa    : " << lamaSewa << " jam" << endl;
        cout << "Total        : " << "Rp" << total << endl;
        cout << "Sisa stok    : " << stokGame[posisi] << endl;
    }
}

void cariGame()
{
    string nama;
    bool ditemukan = false;

    cout << "Masukkan nama game yang ingin dicari: ";
    cin.ignore();
    getline(cin, nama);

    //Mengecek nama game ada pada daftar/tidak
    for (int i = 0; i < jumlahGame; i++)
    {
        if (nama == namaGame[i])
        {
            cout << "\nGame ditemukan!\n";
            cout << "Nama Game: " << namaGame[i] << endl;
            cout << "Harga sewa/jam: " << hargaPerjam[i] << endl;
            cout << "Stok: " << stokGame[i] << endl;

            bool ditemukan = true;
            break;
        }
        if (!ditemukan)
        {
            cout << "Game tidak tersedia!" << endl;
        }
    }
}

void tambahGame()
{
    string namaBaru;
    int harga, stok;

    cout << "Masukkan nama game baru: ";
    cin.ignore();
    getline(cin, namaBaru);

    //Mengecek nama game sudah ada/tidak
    for (int i = 0; i < jumlahGame; i++)
    {
        if (namaBaru == namaGame[i])
        {
            cout << "Game sudah terdaftar!" << endl;
        }
    }
    
    cout << "Masukkan harga sewa/jam: ";
    cin >> harga;
    cout << "Masukkan stok awal: ";
    cin >> stok;

    //Mengecek stok
    if (stok <= 0)
    {
        cout << "Stok tidak valid!" << endl;
    }
    else
    {
        idGame[jumlahGame] = jumlahGame + 1;
        namaGame[jumlahGame] = namaBaru;
        hargaPerjam[jumlahGame] = harga;
        stokGame[jumlahGame] = stok;

        jumlahGame ++;

        cout << "Game berhasil didaftarkan!\n";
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
            tampilkanDaftargame();
            break;
        case 2:
            sewaGame();
            break;
        case 3:
            cariGame();
            break;
        case 4:
            tambahGame();
            break;
        case 5:
            return 0;
            break;
        
        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
        }
    } while (menu != 5);
    
    return 0;
}