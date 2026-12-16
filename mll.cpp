#include "mll.h"
#include <iostream>
using namespace std;

void createTree(adrBST &root) {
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

void insertNode(adrBST &root, adrBST p) {
    if (root == nullptr) {
        root = p;
  } else if (p->key < root->key) {
        insertNode(root->left, p);
  } else if (p->key > root->key) {
        insertNode(root->right, p);
  }
};

adrBST searchNode(adrBST root, int key) {
    if (root == nullptr || root->key == key) {
        return root;
    } else if (key < root->key) {
        return searchNode(root->left, key);
    } else {
        return searchNode(root->right, key);
    }
};

void deleteNode(adrBST &root, int key) {
    if (root != nullptr) {
        if (key < root->key) {
            deleteNode(root->left, key);
        } else if (key > root->key) {
            deleteNode(root->right, key);
        } else {
            if (root->left == nullptr) {
                adrBST t = root;
                root = root->right;
                delete t;
            } else if (root->right == nullptr) {
                adrBST t = root;
                root = root->left;
                delete t;
            } else {
                adrBST s = root->right;
                while (s->left != nullptr) {
                    s = s->left;
                }
                root->key = s->key;
                root->Member = s->Member;
                deleteNode(root->right, s->key);
            }
        }
    }
};

void inOrder(adrBST root) {
    if (root != nullptr) {
        inOrder(root->left);
        cout << "[" << root->key << "] " << root->Member->info.nama << " | " << root->Member->info.jenisPaket << " | aktif s/d " << root->Member->info.masaAktif << endl;
        inOrder(root->right);
  }
};

void preOrder(adrBST root) {
    if (root != nullptr) {
        cout << "[" << root->key << "] " << root->Member->info.nama << " | " << root->Member->info.jenisPaket << " | aktif s/d " << root->Member->info.masaAktif << endl;
        preOrder(root->left);
        preOrder(root->right);
  }
};
void postOrder(adrBST root) {
    if (root != nullptr) {
        postOrder(root->left);
        postOrder(root->right);
        cout << "[" << root->key << "] " << root->Member->info.nama << " | " << root->Member->info.jenisPaket << " | aktif s/d " << root->Member->info.masaAktif << endl;
  }
};

void createListMember(ListMember &LM) {
    LM.first = nullptr;
};

bool isEmptyMember(ListMember LM) {
    return LM.first == nullptr;
};

adrMember createElmMember (Member x) {
    adrMember p = new elmMember;
    p->info = x;
    p->next = nullptr;
    createListRelasi(p->relasi);
    return p;
};

void insertFirst(ListMember &LM, adrMember p) {
    p->next = LM.first;
    LM.first = p;
};

adrMember searchMember(ListMember LM, int nomor) {
    adrMember p = LM.first;
    while (p != nullptr && p->info.nomor != nomor) {
        p = p->next;
    }
    return p;
};

void displayMember(ListMember LM) {
    if (isEmptyMember(LM)) {
        cout << "Belum ada data member." << endl;
    } else {
        adrMember p = LM.first;
        while (p != nullptr) {
            cout << "[" << p->info.nomor << "] " << p->info.nama << " | " << p->info.jenisPaket << " | aktif s/d " << p->info.masaAktif << endl;
            cout << "     Kelas: ";
            if (p->relasi.first == nullptr) {
                cout << "-";
            } else {
                adrRelasi r = p->relasi.first;
                while (r != nullptr) {
                    cout << r->List->info.kode << " (" << r->List->info.namaKelas << ")";
                    if (r->next != nullptr) {
                        cout << ", ";
                    }
                    r = r->next;
                }
            }
            cout << endl;
            p = p->next;
        }
    }
};

void deleteMember(ListMember &LM, int nomor) {
    adrMember p = LM.first;
    adrMember prec = nullptr;
    while (p != nullptr && p->info.nomor != nomor) {
        prec = p;
        p = p->next;
    }
    if (p != nullptr) {
        while (p->relasi.first != nullptr) {
            deleteRelasi(p->relasi, p->relasi.first->List->info.kode);
        }
        if (prec == nullptr) {
            LM.first = p->next;
        } else {
            prec->next = p->next;
        }
        delete p;
    }
};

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

bool daftarMmeber(adrBST root, ListMember LM, ListKelas LK, int nomor, string kode);
bool isExpired(Member m, string tgglSkrg);
void nonaktifkanMember(ListMember &LM, adrBST &root, string tgglSkrg);
void tampilkanJadwalMemberPerHari(adrBST root, int nomor);
void instrukturPesertaTerbanyak(ListMember LM, ListKelas LK);


void perpanjangMasaAktif(adrBST root, int nomor, string masaAktifBaru);
void upgradeMember(adrBST root, int nomor);
void absensiMember(adrBST root, ListKelas LK, int nomor, string);
void rekomendasiKelas(adrBST root, ListKelas LK, int nomor);
