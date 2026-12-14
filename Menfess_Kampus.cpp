#include <iostream>
#include <string>
using namespace std;

const int Kapasitas = 100;

int idMenfess[Kapasitas];
string pengirim[Kapasitas];
string isiPesan[Kapasitas];

int jumlahMenfess = 0;
int idBerikutnya = 1;

void tampilkanMenutama()
{
    cout << "======================" << endl;
    cout << "    MENFESS KAMPUS    " << endl;
    cout << "======================" << endl;
    cout << "Daftar Menu: " << endl;
    cout << "1. Tampilkan Daftar Menfess\n"
            << "2. Kirim Menfess\n"
            << "3. Cari Menfess\n"
            << "4. Hapus Menfess\n"
            << "5. Keluar\n";
}

void tampilkanDaftarmenfess()
{
    cout << "======================" << endl;
    cout << "    DAFTAR MENFESS    " << endl;
    cout << "======================" << endl;
    
    if (jumlahMenfess == 0)
    {
        cout << "Belum ada menfess.\n";
    }
    
    //Menampilkan ID, pengirim, dan isi pesan dari menfess
    for (int i = 0; i < jumlahMenfess; i++)
    {
        cout << "ID: " << idMenfess[i] << endl;
        cout << "Pengirim: " << pengirim[i] << endl;
        cout << "Pesan: " << isiPesan[i] << endl;
    }
}

void kirimMenfess()
{
    string nama, pesan;

    cout << "=====================" << endl;
    cout << "    KIRIM MENFESS    " << endl;
    cout << "=====================" << endl;
    
    do
    {

    cout << "Masukkan nama anda/Alias pengirim: ";
    cin.ignore(1000, '\n');
    getline(cin, nama);

    //Mengecek nama tidak boleh kosong
    if (nama == "")
    {
        cout << "Nama tidak boleh kosong!\n";
    }
    
    } while (nama == "");

    do
    {

    cout << "Mau kirim pesan apa?: ";
    getline(cin, pesan);
    
    //Mengecek pesan tidak boleh kosong
    if (pesan == "")
    {
        cout << "Pesan tidak boleh kosong!\n";
    }
    
    } while (pesan == "");
    
    idMenfess[jumlahMenfess] = idBerikutnya;
    pengirim[jumlahMenfess] = nama;
    isiPesan[jumlahMenfess] = pesan;

    jumlahMenfess++; //jumlah menfess bertambah
    idBerikutnya++; //id menfess bertambah

    cout << "Menfess berhasil dikirim!\n";
}

void cariMenfess()
{
    int id;
    bool ditemukan = false;

    cout << "====================" << endl;
    cout << "    CARI MENFESS    " << endl;
    cout << "====================" << endl;

    cout << "Masukkan ID menfess yang ingin dicari: ";
    cin >> id;

    for (int i = 0; i < jumlahMenfess; i++)
    {
        //Mencari menfess di daftar berdasarkan ID nya
        if (id == idMenfess[i])
        {
            cout << "Menfess ditemukan!\n";
            cout << "ID      : " << idMenfess[i] << endl;
            cout << "Pengirim: " << pengirim[i] << endl;
            cout << "Pesan   : " << isiPesan[i] << endl;

            ditemukan = true;
            break;
        }
    }
    
    if (!ditemukan)
    {
        cout << "Menfess tidak ditemukan!\n";
    }
}

void hapusMenfess()
{
    int id;
    int indeks = -1;

    cout << "=====================" << endl;
    cout << "    HAPUS MENFESS    " << endl;
    cout << "=====================" << endl;

    cout << "Masukkan ID menfess yang ingin dihapus: ";
    cin >> id;

    for (int i = 0; i < jumlahMenfess; i++)
    {
        //Mencari menfess yang ingin dihapus berdasarkan ID nya
        if (id == idMenfess[i])
        {
            indeks = i;
            break;
        }
    }
    
    if (indeks == -1)
    {
        cout << "Menfess tidak ditemukan!\n";
    }
    else
    {
        for (int i = 0; i < jumlahMenfess; i++)
        {
            idMenfess[i] = idMenfess[i + 1];
            pengirim[i] = pengirim[i + 1];
            isiPesan[i] = isiPesan[i + 1];
        }

        jumlahMenfess--;
        cout << "Menfess berhasil dihapus!\n";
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
            tampilkanDaftarmenfess();
            break;
        case 2:
            kirimMenfess();
            break;
        case 3:
            cariMenfess();
            break;
        case 4:
            hapusMenfess();
            break;
        case 5:
            return 0;
            break;
        
        default:
            cout << "Pilihan tidak valid!\n";
            break;
        }
    } while (menu != 5);
    
    return 0;
}