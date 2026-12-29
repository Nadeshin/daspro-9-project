// JUDUL: Array Nomor Sepatu Anggota Circle Lari
// KAMUS: nama[5], nomorSepatu[5], i, total, rataRata, terbesar, terkecil
// DESKRIPSI: Input 5 nomor sepatu ke satu array, tampilkan dengan indeks, hitung ringkasan.
#include <iostream>
#include <string>
using namespace std;
int main(){
    string nama[5]={"Nadia","Ira","Rania","Zulaeka","Laksmiya"};
    int nomorSepatu[5];int i=0,total=0;
    cout<<"=== INPUT NOMOR SEPATU ===\n";
    while(i<5){cout<<"Nomor sepatu "<<nama[i]<<": ";cin>>nomorSepatu[i];i=i+1;}
    int terbesar=nomorSepatu[0],terkecil=nomorSepatu[0];
    cout<<"\n=== DATA NOMOR SEPATU ===\n";
    i=0;
    while(i<5){
        cout<<"nomorSepatu["<<i<<"] "<<nama[i]<<": "<<nomorSepatu[i]<<"\n";
        total=total+nomorSepatu[i];
        if(nomorSepatu[i]>terbesar)terbesar=nomorSepatu[i];
        if(nomorSepatu[i]<terkecil)terkecil=nomorSepatu[i];
        i=i+1;
    }
    double rataRata=(double)total/5;
    cout<<"Total: "<<total<<"\nRata-rata: "<<rataRata<<"\nTerbesar: "<<terbesar<<"\nTerkecil: "<<terkecil<<"\n";
    return 0;
}
