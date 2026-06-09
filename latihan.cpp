#include <iostream>
#include <string> 
using namespace std;

struct Buku {
    string judul, pengarang;
    int tahunTerbit;
    Buku* next; 
};

Buku *head = NULL, *tail = NULL, *cur = NULL, *newNode = NULL, *del = NULL, *before = NULL;

int countSingleLinkedList() {
    cur = head;
    int jumlah = 0;
    while (cur != NULL) {
        jumlah++;
        cur = cur->next;
    }
    return jumlah;
}

void createSingleLinkedList(string judul, string pengarang, int tB) {
    head = new Buku();
    head->judul = judul;
    head->pengarang = pengarang;
    head->tahunTerbit = tB;
    head->next = NULL;
    tail = head;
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

void printSingleLinkedList() {
    cout << "\nJumlah data saat ini : " << countSingleLinkedList() << endl;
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

void searchByJudul(string keyword) {
    cur = head;
    int posisi = 1;
    bool ketemu = false;
    
    cout << "\n--- Hasil Pencarian Judul: \"" << keyword << "\" ---" << endl;
    while (cur != NULL) {
        if (cur->judul == keyword) {
            cout << "Ditemukan pada node urutan ke-" << posisi << endl;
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

void searchByPengarang(string keyword) {
    cur = head;
    int posisi = 1;
    bool ketemu = false;
    
    cout << "\n--- Hasil Pencarian Pengarang: \"" << keyword << "\" ---" << endl;
    while (cur != NULL) {
        if (cur->pengarang == keyword) {
            cout << "Ditemukan pada node urutan ke-" << posisi << endl;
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
                swap(ptr1->judul, ptr1->next->judul);
                swap(ptr1->pengarang, ptr1->next->pengarang);
                swap(ptr1->tahunTerbit, ptr1->next->tahunTerbit);
                swapped = true;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
    
    cout << "\n[Sukses] Buku berhasil diurutkan berdasarkan Tahun Terbit terkecil!" << endl;
}

int main() {
    int pilihan, tahun, posisi;
    string judul, pengarang, keyword;

    createSingleLinkedList("Kata", "Geez & Aan", 2015);
    addLast("Dia adalah Kakakku", "Tere Liye", 2009);

    do {
        cout << "\n========== MENU PROGRAM BUKU (LINKED LIST) ==========" << endl;
        cout << "1. Tambah Buku di Awal (Add First)" << endl;
        cout << "2. Tambah Buku di Akhir (Add Last)" << endl;
        cout << "3. Tambah Buku di Tengah (Add Middle)" << endl;
        cout << "4. Hapus Buku di Awal (Remove First)" << endl;
        cout << "5. Hapus Buku di Akhir (Remove Last)" << endl;
        cout << "6. Hapus Buku di Tengah (Remove Middle)" << endl;
        cout << "7. Tampilkan Semua Buku" << endl;
        cout << "8. Cari Buku berdasarkan Judul" << endl;
        cout << "9. Cari Buku berdasarkan Pengarang" << endl;
        cout << "10. Urutkan Buku berdasarkan Tahun Terbit" << endl;
        cout << "11. Keluar Program" << endl;
        cout << "=====================================================" << endl;
        cout << "Pilih menu (1-11): ";
        cin >> pilihan;
        cin.ignore(); 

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
                cout << "Buku pertama berhasil dihapus." << endl;
                break;
            case 5:
                removeLast();
                cout << "Buku terakhir berhasil dihapus." << endl;
                break;
            case 6:
                cout << "Masukkan Posisi Node yang Ingin Dihapus: "; cin >> posisi;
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
                printSingleLinkedList(); // Otomatis menampilkan hasil urutan
                break;
            case 11:
                cout << "Program selesai. Keluar dari sistem..." << endl;
                break;
            default:
                cout << "Pilihan menu salah! Masukkan angka antara 1 s/d 11." << endl;
        }
    } while (pilihan != 11);

    return 0;
}