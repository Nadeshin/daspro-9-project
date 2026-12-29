// JUDUL: Sorting Harga Sepatu Circle Lari
// KAMUS: struct Sepatu, sepatu[5], i,j,temp
// DESKRIPSI: Bubble sort menaik berdasarkan harga dengan while bersarang dan pertukaran temp.
#include <iostream>
#include <iomanip>
#include <string>
using namespace std;
struct Sepatu{string nama;string merk;int nomor;string warna;int ukuran;double harga;};
void tampil(Sepatu sepatu[5]){
    int i=0;
    while(i<5){
        cout<<i<<" | "<<sepatu[i].nama<<" | "<<sepatu[i].merk<<" | "<<sepatu[i].nomor
            <<" | "<<sepatu[i].warna<<" | "<<sepatu[i].ukuran<<" | Rp "
            <<fixed<<setprecision(0)<<sepatu[i].harga<<endl;
        i=i+1;
    }
}
int main(){
    Sepatu sepatu[5]={
        {"Nadia","Nike",101,"Pink White",38,1200000},
        {"Ira","Adidas",102,"Black Purple",37,1100000},
        {"Rania","New Balance",103,"Blue",39,1350000},
        {"Zulaeka","Puma",104,"Mint",36,1000000},
        {"Laksmiya","Asics",105,"Black Orange",38,1250000}
    };
    cout<<"=== SEBELUM SORTING ==="<<endl;tampil(sepatu);
    int i=0;
    while(i<4){
        int j=0;
        while(j<4-i){
            if(sepatu[j].harga>sepatu[j+1].harga){
                Sepatu temp=sepatu[j];sepatu[j]=sepatu[j+1];sepatu[j+1]=temp;
            }
            j=j+1;
        }
        i=i+1;
    }
    cout<<endl<<"=== SESUDAH SORTING HARGA TERKECIL KE TERBESAR ==="<<endl;tampil(sepatu);
    return 0;
}
