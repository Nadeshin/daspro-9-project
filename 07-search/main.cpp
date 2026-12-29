// JUDUL: Searching Data Sepatu Circle Lari
// KAMUS: struct Sepatu, sepatu[5], pilihan,i,ketemu,nomorDicari,namaDicari
// DESKRIPSI: Sequential search berdasarkan nomor atau nama sampai ketemu atau data habis.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct Sepatu{string nama;string merk;int nomor;string warna;int ukuran;double harga;};
int main(){
    Sepatu sepatu[5]={
        {"Nadia","Nike",101,"Pink White",38,1200000},
        {"Ira","Adidas",102,"Black Purple",37,1100000},
        {"Rania","New Balance",103,"Blue",39,1350000},
        {"Zulaeka","Puma",104,"Mint",36,1000000},
        {"Laksmiya","Asics",105,"Black Orange",38,1250000}
    };
    int pilihan,i=0;bool ketemu=false;
    cout<<"Cari berdasarkan:"<<endl<<"1. Nomor sepatu"<<endl<<"2. Nama anggota"<<endl<<"Pilihan: ";cin>>pilihan;
    if(pilihan==1){
        int nomorDicari;cout<<"Nomor yang dicari: ";cin>>nomorDicari;
        while(i<5&&ketemu==false){
            if(sepatu[i].nomor==nomorDicari)ketemu=true;else i=i+1;
        }
    }else if(pilihan==2){
        string namaDicari;cout<<"Nama yang dicari: ";cin>>namaDicari;
        while(i<5&&ketemu==false){
            if(sepatu[i].nama==namaDicari)ketemu=true;else i=i+1;
        }
    }else{cout<<"Pilihan tidak ada."<<endl;return 0;}
    if(ketemu){
        cout<<"Data ditemukan pada indeks "<<i<<":"<<endl;
        cout<<sepatu[i].nama<<" | "<<sepatu[i].merk<<" | "<<sepatu[i].nomor<<" | "
            <<sepatu[i].warna<<" | ukuran "<<sepatu[i].ukuran<<" | Rp "
            <<fixed<<setprecision(0)<<sepatu[i].harga<<endl;
    }else cout<<"Data tidak ditemukan."<<endl;
    return 0;
}
