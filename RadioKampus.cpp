#include <iostream>
#include <string>
using namespace std;

const int Kapasitas = 50;

int idRequest[Kapasitas];
string peminta[Kapasitas];
string juduLagu[Kapasitas];
string salam[Kapasitas];

int jumlahRequest = 0;
int idBerikutnya = 1;

void tampilkanMenutama()
{
    cout << "===========================" << endl;
    cout << "    SISTEM REQUEST LAGU    " << endl;
    cout << "===========================" << endl;
    
    cout << "Daftar Menu: " << endl;
    cout << "1. Tampilkan Daftar Request\n"
        << "2. Tambah Request\n"
        << "3. Cari Request\n"
        << "4. Hapus Request\n"
        << "5. Keluar\n";
}

void tampilkanDaftarequest()
{
    cout << "==== DAFTAR REQUEST ====" << endl;

    if (jumlahRequest == 0);
    {
        cout << "Belum ada request." << endl;
    }

    //Menampilkan ID, peminta, lagu, dan salam dari request

    for (int i = 0; i < jumlahRequest; i++)
    {
        cout << "ID     : " << idRequest[i] << endl;
        cout << "Peminta: " << peminta[i] << endl;
        cout << "Lagu   : " << juduLagu[i] << endl;
        cout << "Salam  : " << salam[i] << endl;
    }
}

void tambahRequest()
{
    string nama, lagu, isiSalam;

    cout << "Masukkan nama anda: ";
    cin.ignore(1000, '\n');
    getline(cin, nama);

    do
    {
    
    cout << "Masukkan judul lagu yang ingin di sarankan: ";
    getline(cin, lagu);

    //Mengecek lagu tidak boleh kosong

    if (lagu == "")
    {
        cout << "Lagu tidak boleh kosong!\n";
    }
    
    } while (lagu == "");

    do
    {
    cout << "Masukkan salam yang ingin disampaikan: ";
    getline(cin, isiSalam);

    //Mengecek salam tidak boleh kosong

    if (isiSalam== "")
    {
        cout << "Salam tidak boleh kosong!\n";
    }
    
    } while (isiSalam == "");
    
    idRequest[jumlahRequest] = idBerikutnya;
    peminta[jumlahRequest] = nama;
    juduLagu[jumlahRequest] = lagu;
    salam[jumlahRequest] = isiSalam;

    jumlahRequest++;
    idBerikutnya++;
    
    cout << "Request berhasil ditambahkan!" << endl;
}

void cariRequest()
{
    int id;
    bool ditemukan = false;

    cout << "==== CARI REQUEST ====" << endl;

    cout << "Masukkan ID request yang ingin dicari: ";
    cin >> id;

    for (int i = 0; i < jumlahRequest; i++)
    {
        //Mencari Daftar request berdasarkan ID nya

        if (id == idRequest[i])
        {
            cout << "Request ditemukan!\n";
            cout << "ID     : " << idRequest[i] << endl;
            cout << "Peminta: " << peminta[i] << endl;
            cout << "Lagu   : " << juduLagu[i] << endl;
            cout << "Salam  : " << salam[i] << endl;

            ditemukan = true;
            break;
        }
    }
    
    if (!ditemukan)
    {
        cout << "Request tidak ditemukan\n";
    }
}

void hapusRequest()
{
    int id;
    int indeks = -1;

    cout << "==== HAPUS REQUEST ====" << endl;

    cout << "Masukkan ID request yang ingin dihapus: ";
    cin >> id;

    for (int i = 0; i < jumlahRequest; i++)
    {
        if (id == idRequest[i])
        {
            indeks = i;
            break;
        }
    }

    if (indeks == -1)
    {
        cout << "Request tidak ditemukan!\n";
    }
    else
    {
        for (int i = 0; i < jumlahRequest; i++)
        {
            idRequest[i] = idRequest[i + 1];
            peminta[i] = peminta[i + 1];
            juduLagu[i] = juduLagu[i + 1];
            salam[i] = salam[i + 1];

        }
            jumlahRequest--;
            
            cout << "Request berhasil dihapus!\n";
    }
}

int main()
{
    int menu;

    do
    {
        tampilkanMenutama();
        cout << "Pilih Menu: ";
        cin >> menu;

        switch (menu)
        {
        case 1:
            tampilkanDaftarequest();
            break;
        case 2:
            tambahRequest();
            break;
        case 3:
            cariRequest();
            break;
        case 4:
            hapusRequest();
            break;
        case 5: 
            return 0;
            break;
        
        default:
            cout << "Pilihan tidak valid!\n";
            break;
        }
    } while (menu !=5);
    
    return 0;
}