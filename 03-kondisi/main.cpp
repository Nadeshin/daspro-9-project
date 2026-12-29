// JUDUL: Latihan Kondisi IF
// KAMUS: pilihan, a,b,c, angka, puluhan, satuan, sepatu[5]
// DESKRIPSI: Menu membandingkan harga sepatu, mencari terbesar, mengurutkan 3 bilangan, dan angka 1-100 menjadi kata.
#include <iostream>
#include <string>
#include <iomanip>
using namespace std;
struct Sepatu{string nama;string merk;int nomor;string warna;int ukuran;double harga;};
string namaSatuan(int angka){
    if(angka==1)return "satu"; else if(angka==2)return "dua"; else if(angka==3)return "tiga";
    else if(angka==4)return "empat"; else if(angka==5)return "lima"; else if(angka==6)return "enam";
    else if(angka==7)return "tujuh"; else if(angka==8)return "delapan"; else if(angka==9)return "sembilan";
    return "";
}
int main(){
    Sepatu sepatu[5]={
        {"Nadia","Nike",101,"Pink White",38,1200000},
        {"Ira","Adidas",102,"Black Purple",37,1100000},
        {"Rania","New Balance",103,"Blue",39,1350000},
        {"Zulaeka","Puma",104,"Mint",36,1000000},
        {"Laksmiya","Asics",105,"Black Orange",38,1250000}
    };
    int pilihan;
    cout<<"=== LATIHAN KONDISI ===\n1. Bandingkan harga sepatu\n2. Bilangan terbesar a,b,c\n";
    cout<<"3. Urutkan a,b,c dari besar ke kecil\n4. Angka 1-100 menjadi kata\nPilihan: ";cin>>pilihan;
    if(pilihan==1){
        if(sepatu[0].harga>sepatu[3].harga)cout<<"Nadia lebih mahal\n";
        else cout<<"Zulaeka lebih mahal atau sama\n";
        int a=0,b=1,c=2; Sepatu temp;
        if(sepatu[a].harga>sepatu[b].harga){temp=sepatu[a];sepatu[a]=sepatu[b];sepatu[b]=temp;}
        if(sepatu[a].harga>sepatu[c].harga){temp=sepatu[a];sepatu[a]=sepatu[c];sepatu[c]=temp;}
        if(sepatu[b].harga>sepatu[c].harga){temp=sepatu[b];sepatu[b]=sepatu[c];sepatu[c]=temp;}
        cout<<"Urutan harga Nadia, Ira, Rania dari terkecil:\n";
        cout<<sepatu[a].nama<<" - Rp "<<fixed<<setprecision(0)<<sepatu[a].harga<<"\n";
        cout<<sepatu[b].nama<<" - Rp "<<sepatu[b].harga<<"\n";
        cout<<sepatu[c].nama<<" - Rp "<<sepatu[c].harga<<"\n";
    }else if(pilihan==2){
        int a,b,c;cout<<"Input a b c: ";cin>>a>>b>>c;
        if(a>b){
            if(a>c)cout<<a<<" terbesar\n";
            else if(a<c)cout<<c<<" terbesar\n";
            else cout<<a<<" = "<<c<<" terbesar\n";
        }else if(a<b){
            if(b>c)cout<<b<<" terbesar\n";
            else if(b<c)cout<<c<<" terbesar\n";
            else cout<<b<<" = "<<c<<" terbesar\n";
        }else{
            if(a>c)cout<<a<<" = "<<b<<" terbesar\n";
            else if(a<c)cout<<c<<" terbesar\n";
            else cout<<a<<" = "<<b<<" = "<<c<<"\n";
        }
    }else if(pilihan==3){
        int a,b,c;cout<<"masukkan angka ke 1 (a): ";cin>>a;
        cout<<"masukkan angka ke 2 (b): ";cin>>b;
        cout<<"masukkan angka ke 3 (c): ";cin>>c;
        cout<<"ada data "<<a<<" & "<<b<<" & "<<c<<"\n";
        if(a>b){
            if(b>c)cout<<a<<" > "<<b<<" > "<<c<<"\n";
            else if(a>c)cout<<a<<" > "<<c<<" > "<<b<<"\n";
            else cout<<c<<" > "<<a<<" > "<<b<<"\n";
        }else{
            if(a>c)cout<<b<<" > "<<a<<" > "<<c<<"\n";
            else if(b>c)cout<<b<<" > "<<c<<" > "<<a<<"\n";
            else cout<<c<<" > "<<b<<" > "<<a<<"\n";
        }
    }else if(pilihan==4){
        int angka;cout<<"Input angka (1-100): ";cin>>angka;
        if(angka==100)cout<<"seratus\n";
        else if(angka<1||angka>100)cout<<"Angka harus 1 sampai 100.\n";
        else if(angka<10)cout<<namaSatuan(angka)<<"\n";
        else if(angka==10)cout<<"sepuluh\n";
        else if(angka==11)cout<<"sebelas\n";
        else if(angka<20)cout<<namaSatuan(angka%10)<<" belas\n";
        else{
            int puluhan=angka/10,satuan=angka%10;
            if(satuan==0)cout<<namaSatuan(puluhan)<<" puluh\n";
            else cout<<namaSatuan(puluhan)<<" puluh "<<namaSatuan(satuan)<<"\n";
        }
    }else cout<<"Pilihan tidak ada.\n";
    return 0;
}
