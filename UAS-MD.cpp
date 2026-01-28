#include <iostream>
using namespace std;

struct Siswa
{
    string nama;
    int nilai;
    float rataRata;
    string status;
};

int main()
{
    int jumlah;
    cout<<"Masukkan jumlah siswa: ";
    cin>>jumlah;
    cin.ignore();

    Siswa siswa[jumlah];

    for(int i=0; i < jumlah; i++)
    {
        cout<<"\nsiswa ke-"<<i+1<<endl;
        
        cout<<"nama: ";
        getline(cin, siswa[i].nama);

        cout<<"nilai akhir: ";
        cin>>siswa[i].nilai;
        cin.ignore();

        siswa[i].rataRata = siswa[i].nilai;

        if(siswa[i].rataRata >= 75)
        {
            siswa[i].status = "LULUS";           
        }
        else
        {
            siswa[i].status = "TIDAK LULUS";
        }
    }

    cout<<"\n======== DATA NILAI ========="<<endl;
    for(int i=0; i < jumlah; i++)
    {
    cout<<"\nNama: "<<siswa[i].nama<<endl;
    cout<<"Nilai: "<<siswa[i].nilai<<endl;
    cout<<"Rata-Rata: "<<siswa[i].rataRata<<endl;
    cout<<"Status: "<<siswa[i].status<<endl;
    }
    return 0;
}