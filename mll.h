#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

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
adrBST createElmBST(int key, adrMember p);
void insertNode(adrBST &root, adrBST p);
adrBST searchNode(adrBST root, int key);
void deleteNode(adrBST &root, int key);
void inOrder(adrBST root);
void preOrder(adrBST root);
void postOrder(adrBST root);

void createListMember(ListMember &LM);
bool isEmptyMember(ListMember LM);
adrMember createElmMember(Member x);
void insertFirst(ListMember &LM, adrMember p);
adrMember searchMember(ListMember LM, int nomor);
void displayMember(ListMember LM);
void deleteMember(ListMember &LM, int nomor);

void createListKelas(ListKelas &LK);
bool isEmptyKelas(ListKelas LK);
adrKelas createElmKelas(Kelas x);
void insertLastKelas(ListKelas &LK, adrKelas P);
adrKelas searchKelas(ListKelas LK, string kode);
void displayKelas(ListKelas LK);
void deleteKelas(ListMember &LM, ListKelas &LK, string kode);
int countPeserta(ListMember LM, adrKelas K);

void createListRelasi(ListRelasi &LR);
adrRelasi createElmRelasi(adrKelas K);
bool isRelasi(adrMember M, adrKelas K);
void insertAfterRelasi(ListRelasi &LR, adrRelasi R);
adrRelasi searchRelasi(ListRelasi LR, string kode);
void deleteRelasi(ListRelasi &LR, string kode);

bool daftarMember(adrBST root, ListMember LM, ListKelas LK, int nomor, string kode);
bool isExpired(Member m, string tgglSkrg);
void nonaktifkanMember(ListMember &LM, adrBST &root, string tgglSkrg);
void tampilkanJadwalMemberPerHari(adrBST root, int nomor);
void instrukturPesertaTerbanyak(ListMember LM, ListKelas LK);

void perpanjangMasaAktif(adrBST root, int nomor, string masaAktifBaru);
void upgradeMember(adrBST root, int nomor);
void absensiMember(adrBST root, ListKelas LK, int nomor, string kode);
void rekomendasiKelas(adrBST root, ListKelas LK, int nomor);

#endif // MLL_H_INCLUDED
