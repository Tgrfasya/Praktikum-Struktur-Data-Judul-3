#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Film {
    int kode;
    string judul;
};

void bubbleSortByKode(vector<Film>& daftar) {
    int n = daftar.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (daftar[j].kode > daftar[j + 1].kode) {
                swap(daftar[j], daftar[j + 1]);
            }
        }
    }
}

void bubbleSortByJudul(vector<Film>& daftar) {
    int n = daftar.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (daftar[j].judul > daftar[j + 1].judul) {
                swap(daftar[j], daftar[j + 1]);
            }
        }
    }
}

int binarySearchByKode(const vector<Film>& daftar, int targetKode) {
    int l = 0;
    int r = daftar.size() - 1;

    while (l <= r) {
        int m = l + (r - l) / 2;
        if (daftar[m].kode == targetKode) {
            return m;
        }
        if (daftar[m].kode < targetKode) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return -1;
}

int binarySearchByJudul(const vector<Film>& daftar, const string& targetJudul) {
    int l = 0;
    int r = daftar.size() - 1;

    while (l <= r) {
        int m = l + (r - l) / 2;
        if (daftar[m].judul == targetJudul) {
            return m;
        }
        if (daftar[m].judul < targetJudul) {
            l = m + 1;
        } else {
            r = m - 1;
        }
    }
    return -1;
}

int main() {
    vector<Film> daftarFilm = {
        {101, "The Shawshank Redemption"},
        {102, "Inception"},
        {103, "Forrest Gump"},
        {104, "Pulp Fiction"},
        {105, "The Dark Knight"},
        {106, "Goodfellas"},
        {107, "The Matrix"},