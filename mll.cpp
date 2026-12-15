#include "mll.h"
#include <iostream>
using namespace std;

void createTree(adrBST &root){
  root = nullptr;
};

adrBST createElmBST(int key, adrMember p) {
  adrBST n = new elmBST;
  n->key = key;
  n->Member = p;
  n->left = nullptr;
  n->right = nullptr;
  return n;
};

void insertNode(adrBST &root, adrBST p){
  if (root == NULL) {
    root = p;
  } else if (p->key < root->key) {
    insertNode(root->left, p);
  } else if (p->key > root->key) {
    insertNode(root->right, p);
  }
};

void searchNode(adrBST root, int key){
  if (root == NULL || root->key == key) {
        return root;
    } else if (key < root->key) {
        return searchNode(root->left, key);
    } else {
        return searchNode(root->right, key);
    }
};

void deleteNode(adrBST &root, int key){
  if (root == NULL) {
        return;
    }
    if (key < root->key) {
        deleteNode(root->left, key);
    } else if (key > root->key) {
        deleteNode(root->right, key);
    } else {
        if (root->left == NULL) {
            adrBST t = root;
            root = root->right;
            delete t;
        } else if (root->right == NULL) {
            adrBST t = root;
            root = root->left;
            delete t;
        } else {
            adrBST s = root->right;
            while (s->left != NULL) {
                s = s->left;
            }
            root->key = s->key;
            root->Member = s->Member;
            deleteNode(root->right, s->key);
        }
    }
};

void inOrder(adrBST root);
void preOrder(adrBST root);
void postOrder(adrBST root);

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

bool daftarMmeber(adrBST root, ListMember LM, ListKelas LK, int nomor, string kode);
bool isExpired(Member m, string tgglSkrg);
void nonaktifkanMember(ListMember &LM, adrBST &root, string tgglSkrg);
void tampilkanJadwalMemberPerHari(adrBST root, int nomor);
void instrukturPesertaTerbanyak(ListMember LM, );

void perpanjangMasaAktif(adrBST root, int nomor, string masaAktifBaru);
void upgradeMember(adrBst root, int nomor);
void absensiMember(adrBst root, ListKelas LK, int nomor, string);
void rekomendasiKelas(adrBST root, ListKelas LK, int nomor);
