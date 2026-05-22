#include <iostream>
#include <vector> //library vector

using namespace std;
int main(){
    int n, nilai;
    float rata, jumlah;
    vector < int > mhs; //vector < tipe_data > nama_vector

    cout<<"masukkan jumlah mahasiswa : ";
    cin>>n;

    for (int i=0; i<n;i++){
        cout<<"masukkan nilai mahasiswa "<<i + 1<<" : ";
        cin>>nilai;
        mhs.push_back(nilai);
    }

    for (int i=0; i<mhs.size(); i++){
        jumlah += mhs[i];
    }

    rata = jumlah / mhs.size();

    cout<<"Rata-rata = "<<rata<<endl;
    cout<<"nilai di atas rata rata : "<<endl;

    for (int i=0;i<mhs.size();i++){
        if (mhs[i] > rata){
            cout<<"nilai mahasiswa "<<i+1<<" = "<<mhs[i]<<endl;;
        }
    }
}