#include <iostream>
#include <string> // Ditambahkan untuk mendukung operasi string yang lebih aman
using namespace std;

struct Buku {
    string judul, pengarang;
    int tahunTerbit;
    Buku* next; 
};

Buku *head, *tail, *cur, *newNode, *del, *before;

// --- FUNGSI BAWAAN DARI KODEMU ---

void createSingleLinkedList(string judul, string pengarang, int tB) {
    head = new Buku();
    head->judul = judul;
    head->pengarang = pengarang;
    head->tahunTerbit = tB;
    head->next = NULL;
    tail = head;
}

int countSingleLinkedList() {
    cur = head;
    int jumlah = 0;
    while (cur != NULL) {
        jumlah++;
        cur = cur->next;
    }
    return jumlah;
}

void addFirst(string judul, string pengarang, int tB) {
    if (head == NULL) {
        createSingleLinkedList(judul, pengarang, tB);
    } else {
        newNode = new Buku();
        newNode->judul = judul;
        newNode->pengarang = pengarang;
        newNode->tahunTerbit = tB;
        newNode->next = head;
        head = newNode;
    }
}

void addLast(string judul, string pengarang, int tB) {
    if (head == NULL) {
        createSingleLinkedList(judul, pengarang, tB);
    } else {
        newNode = new Buku();
        newNode->judul = judul;
        newNode->pengarang = pengarang;
        newNode->tahunTerbit = tB;
        newNode->next = NULL;
        tail->next = newNode;
        tail = newNode;
    }
}

void addMiddle(string judul, string pengarang, int tB, int posisi) {
    if (posisi < 1 || posisi > countSingleLinkedList()) {
        cout << "Posisi diluar jangkauan" << endl;
    } else if (posisi == 1) {
        cout << "Posisi bukan posisi tengah" << endl;
    } else {
        newNode = new Buku();
        newNode->judul = judul;
        newNode->pengarang = pengarang;
        newNode->tahunTerbit = tB;

        cur = head;
        int nomor = 1;
        while (nomor < posisi - 1) {
            cur = cur->next;
            nomor++;
        }
        newNode->next = cur->next;
        cur->next = newNode;
    }
}

void removeFirst() {
    if (head == NULL) {
        cout << "Linked List kosong!" << endl;
        return;
    }
    del = head;
    head = head->next;
    delete del;
    if (head == NULL) tail = NULL;
}

void removeLast() {
    if (head == NULL) {
        cout << "Linked List kosong!" << endl;
        return;
    }
    if (head == tail) {
        del = head;
        head = NULL;
        tail = NULL;
        delete del;
        return;
    }
    del = tail;
    cur = head;
    while (cur->next != tail) {
        cur = cur->next;
    }
    tail = cur;
    tail->next = NULL;
    delete del;
}

void removeMiddle(int posisi) {
    if (posisi < 1 || posisi > countSingleLinkedList()) {
        cout << "Posisi diluar jangkauan" << endl;
    } else if (posisi == 1) {
        cout << "Posisi bukan posisi tengah" << endl;
    } else {
        int nomor = 1;
        cur = head;
        while (nomor <= posisi) {
            if (nomor == posisi - 1) {
                before = cur;
            }
            if (nomor == posisi) {
                del = cur;
            }
            cur = cur->next;
            nomor++;
        }
        before->next = cur;
        delete del;
    }
}

void changeFirst(string judul, string pengarang, int tB) {
    if(head != NULL) {
        head->judul = judul;
        head->pengarang = pengarang;
        head->tahunTerbit = tB;
    }
}

void changeLast(string judul, string pengarang, int tB) {
    if(tail != NULL) {
        tail->judul = judul;
        tail->pengarang = pengarang;
        tail->tahunTerbit = tB;
    }
}

void changeMiddle(string judul, string pengarang, int tB, int posisi) {
    if (posisi < 1 || posisi > countSingleLinkedList()) {
        cout << "Posisi diluar jangkauan" << endl;
    } else if (posisi == 1 || posisi == countSingleLinkedList()) {
        cout << "Posisi bukan posisi tengah" << endl;
    } else {
        cur = head;
        int nomor = 1;
        while (nomor < posisi) {
            cur = cur->next;
            nomor++;
        }
        cur->judul = judul;
        cur->pengarang = pengarang;
        cur->tahunTerbit = tB;
    }
}

void printSingleLinkedList() {
    cout << "Jumlah data ada : " << countSingleLinkedList() << endl;
    cout << "==================================" << endl;
    cur = head;
    while (cur != NULL) {
        cout << "Judul Buku       : " << cur->judul << endl;
        cout << "Pengarang Buku   : " << cur->pengarang << endl;
        cout << "Tahun Terbit Buku: " << cur->tahunTerbit << endl;
        cout << "----------------------------------" << endl;
        cur = cur->next;
    }
}


// =========================================================
// !!! TAMBAHAN BARU UNTUK MEMENUHI TUGAS LATIHAN !!!
// =========================================================

// 1. Fitur Pencarian Berdasarkan Judul (Sequential Search)
void searchByJudul(string keyword) {
    cur = head;
    int posisi = 1;
    bool ketemu = false;
    
    cout << "\n--- Hasil Pencarian Judul: \"" << keyword << "\" ---" << endl;
    while (cur != NULL) {
        if (cur->judul == keyword) {
            cout << "Ditemukan pada urutan ke-" << posisi << endl;
            cout << "Judul Buku       : " << cur->judul << endl;
            cout << "Pengarang Buku   : " << cur->pengarang << endl;
            cout << "Tahun Terbit Buku: " << cur->tahunTerbit << endl;
            cout << "----------------------------------" << endl;
            ketemu = true;
        }
        cur = cur->next;
        posisi++;
    }
    if (!ketemu) cout << "Buku dengan judul tersebut tidak ditemukan." << endl;
}

// 2. Fitur Pencarian Berdasarkan Pengarang (Sequential Search)
void searchByPengarang(string keyword) {
    cur = head;
    int posisi = 1;
    bool ketemu = false;
    
    cout << "\n--- Hasil Pencarian Pengarang: \"" << keyword << "\" ---" << endl;
    while (cur != NULL) {
        if (cur->pengarang == keyword) {
            cout << "Ditemukan pada urutan ke-" << posisi << endl;
            cout << "Judul Buku       : " << cur->judul << endl;
            cout << "Pengarang Buku   : " << cur->pengarang << endl;
            cout << "Tahun Terbit Buku: " << cur->tahunTerbit << endl;
            cout << "----------------------------------" << endl;
            ketemu = true;
        }
        cur = cur->next;
        posisi++;
    }
    if (!ketemu) cout << "Buku dengan pengarang tersebut tidak ditemukan." << endl;
}

// 3. Fitur Pengurutan Berdasarkan Tahun Terbit (Bubble Sort)
void sortByTahunTerbit() {
    if (head == NULL || head->next == NULL) return;
    
    bool swapped;
    Buku* ptr1;
    Buku* lptr = NULL;
    
    do {
        swapped = false;
        ptr1 = head;
        
        while (ptr1->next != lptr) {
            if (ptr1->tahunTerbit > ptr1->next->tahunTerbit) {
                // Tukar isi data antar node jika tahunnya lebih besar
                swap(ptr1->judul, ptr1->next->judul);
                swap(ptr1->pengarang, ptr1->next->pengarang);
                swap(ptr1->tahunTerbit, ptr1->next->tahunTerbit);
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
    
    cout << "\n[Sukses] Buku berhasil diurutkan berdasarkan Tahun Terbit (Ascending)!" << endl;
}

// 4. Fitur Menu Utama Berdasarkan Modul Halaman 6
int main() {
    int pilihan, tahun, posisi;
    string judul, pengarang, keyword;

    // Default data awal agar program tidak kosong saat dijalankan
    createSingleLinkedList("Kata", "Geez & Aan", 2015);
    addLast("Dia adalah Kakakku", "Tere Liye", 2009);

    do {
        cout << "\n========== MENU PROGRAM BUKU ==========" << endl;
        cout << "1. Tambah Data di Awal (Add First)" << endl;
        cout << "2. Tambah Data di Akhir (Add Last)" << endl;
        cout << "3. Tambah Data di Tengah (Add Middle)" << endl;
        cout << "4. Hapus Data di Awal (Remove First)" << endl;
        cout << "5. Hapus Data di Akhir (Remove Last)" << endl;
        cout << "6. Hapus Data di Tengah (Remove Middle)" << endl;
        cout << "7. Cetak Semua Data Buku" << endl;
        cout << "8. Cari Buku berdasarkan Judul" << endl;
        cout << "9. Cari Buku berdasarkan Pengarang" << endl;
        cout << "10. Urutkan Buku berdasarkan Tahun Terbit" << endl;
        cout << "11. Keluar" << endl;
        cout << "=======================================" << endl;
        cout << "Pilih menu (1-11): ";
        cin >> pilihan;
        cin.ignore(); // Untuk membersihkan sisa 'enter' di buffer cin

        switch(pilihan) {
            case 1:
                cout << "Masukkan Judul Buku   : "; getline(cin, judul);
                cout << "Masukkan Pengarang    : "; getline(cin, pengarang);
                cout << "Masukkan Tahun Terbit : "; cin >> tahun;
                addFirst(judul, pengarang, tahun);
                break;
            case 2:
                cout << "Masukkan Judul Buku   : "; getline(cin, judul);
                cout << "Masukkan Pengarang    : "; getline(cin, pengarang);
                cout << "Masukkan Tahun Terbit : "; cin >> tahun;
                addLast(judul, pengarang, tahun);
                break;
            case 3:
                cout << "Masukkan Judul Buku   : "; getline(cin, judul);
                cout << "Masukkan Pengarang    : "; getline(cin, pengarang);
                cout << "Masukkan Tahun Terbit : "; cin >> tahun;
                cout << "Masukkan Posisi Sisip : "; cin >> posisi;
                addMiddle(judul, pengarang, tahun, posisi);
                break;
            case 4:
                removeFirst();
                cout << "Data pertama dihapus." << endl;
                break;
            case 5:
                removeLast();
                cout << "Data terakhir dihapus." << endl;
                break;
            case 6:
                cout << "Masukkan Posisi Data yang Dihapus: "; cin >> posisi;
                removeMiddle(posisi);
                break;
            case 7:
                printSingleLinkedList();
                break;
            case 8:
                cout << "Masukkan Judul Buku yang dicari: "; getline(cin, keyword);
                searchByJudul(keyword);
                break;
            case 9:
                cout << "Masukkan Nama Pengarang yang dicari: "; getline(cin, keyword);
                searchByPengarang(keyword);
                break;
            case 10:
                sortByTahunTerbit();
                printSingleLinkedList();
                break;
            case 11:
                cout << "Keluar dari program. Terima kasih!" << endl;
                break;
            default:
                cout << "Pilihan tidak valid, silakan coba lagi!" << endl;
        }
    } while (pilihan != 11);

    return 0;
}