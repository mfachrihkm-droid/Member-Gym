#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED

#include <iostream>
using namespace std; hihu

typedef struct elmMember *adrMember;
typedef struct elmKelas *adrKelas;
typedef struct elmRelasi *adrRelasi;
typedef struct elmBST *adrBST;

struct Member {
    int nomor;
    string nama;
    string jenisPaket;
    string masaAktif;
};

struct Kelas {
    string kode;
    string namaKelas;
    string instruktur;
    string hari;
    int kapasitas;
};

struct ListMember {
    adrMember first;
};

struct ListKelas {
    adrKelas first;
};

struct ListRelasi {
    adrRelasi first;
};

struct elmMember {
    Member info;
    adrMember next;
    ListRelasi relasi;
};

struct elmKelas {
    Kelas info;
    adrKelas next;
};

struct elmRelasi {
    adrKelas List;
    adrRelasi next;
};

struct TreeBST {
    adrBST root;
};

struct elmBST {
    int key;
    adrMember Member;
    adrBST left;
    adrBST right;
};

void createTree(adrBST &root);
void insertNode(adrBST &root, adrBST p);
void searchNode();
void deleteNode();
void inOrder();
void preOrder();
void postOrder();

void createListMember(ListMember &LM);
bool isEmptyMember(ListMember LM);
adrMember (Member x);
void insertFirst(ListMember &LM, adrMember p);
adrMember searchMember(ListMember LM, int nomor);
void displayMember(ListMember LM);
void deleteMember(ListMember &LM, int nomor);

void createListKelas(ListKelas &LK);
bool isEmptyKelas(ListKelas LK);
adrKelas (Kelas x);
void insertLastKelas(ListKelas &LK, adrKelas P);
adrKelas searchKelas(ListKelas LK, string kode);
void displayKelas(ListKelas LK);
void deleteKelas(ListMember &LM, ListKelas &LK, string kode);
int countPeserta(ListMember LM, adrKelas K);

void createListRelasi(ListRelasi &LR);
adrRelasi (adrKelas K);
bool isRelasi(adrMember M, adrKelask K);
void insertAfterRelasi(ListRelasi &LR, adrRelasi R);
adrRelasi searchRelasi(ListRelasi LR, string kode);
void deleteRelasi(ListRelasi &LR, string kode);

bool daftarMmeber();
bool isExpired();
void nonaktifkanMember();
void tampilkanJadwalMemberPerHari();
void instrukturPesertaTerbanyak();

void perpanjangMasaAktif();
void upgradeMember();
void absensiMember();
void rekomendasiKelas();

#endif // MLL_H_INCLUDED
