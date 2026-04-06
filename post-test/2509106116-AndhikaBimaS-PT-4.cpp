#include <iostream>
using namespace std;

// Struct
struct User {
    string username; 
    string password; 
};

struct Sepatu {
    string nama;
    int harga;
    int stok;
};

// Rekursif
void tampil(Sepatu *data, int n, int i = 0) {
    if (i >= n) return;

    cout << i + 1 << ". " 
         << data[i].nama << " | Rp" 
         << data[i].harga << " | Stok: " 
         << data[i].stok << endl;

    tampil(data, n, i + 1);
}

// Login
void login(User *u) {
    string user, pass;
    int coba = 3;

    while (coba--) {
        cout << "\nLogin\n";
        cout << "Username: "; cin >> user;
        cout << "Password: "; cin >> pass;

        if (user == u->username && pass == u->password) {
            cout << "Berhasil login!\n";
            return;
        } else {
            cout << "Salah! Sisa: " << coba << endl;
        }
    }
    exit(0);
}

// Tambah
void tambah(Sepatu *data, int *jml) {
    cout << "\nTambah Sepatu\n";
    cout << "Nama : "; cin >> data[*jml].nama;
    cout << "Harga: "; cin >> data[*jml].harga;
    cout << "Stok : "; cin >> data[*jml].stok;

    (*jml)++;
}

// Lihat
void lihat(Sepatu *data, int jml) {
    if (jml == 0) {
        cout << "Data kosong\n";
        return;
    }
    tampil(data, jml);
}

// Ubah
void ubah(Sepatu *data, int jml) {
    int pilih;
    lihat(data, jml);

    cout << "Pilih nomor: ";
    cin >> pilih;

    if (pilih > 0 && pilih <= jml) {
        cout << "Nama baru : "; cin >> data[pilih-1].nama;
        cout << "Harga baru: "; cin >> data[pilih-1].harga;
        cout << "Stok baru : "; cin >> data[pilih-1].stok;
    } else {
        cout << "Tidak ada\n";
    }
}

// Hapus
void hapus(Sepatu *data, int *jml) {
    int pilih;
    lihat(data, *jml);

    cout << "Pilih nomor: ";
    cin >> pilih;

    if (pilih > 0 && pilih <= *jml) {
        for (int i = pilih - 1; i < *jml - 1; i++) {
            data[i] = data[i+1];
        }
        (*jml)--;
    } else {
        cout << "Tidak ada\n";
    }
}

// Main
int main() {
    User user = {"Andhika", "116"};
    login(&user);

    Sepatu data[100];
    int jumlah = 0, pilih;

    do {
        cout << "\nMenu\n";
        cout << "1. Tambah\n2. Lihat\n3. Ubah\n4. Hapus\n5. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
            case 1: tambah(data, &jumlah); break;
            case 2: lihat(data, jumlah); break;
            case 3: ubah(data, jumlah); break;
            case 4: hapus(data, &jumlah); break;
        }

    } while (pilih != 5);

    return 0;
}