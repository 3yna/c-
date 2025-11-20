#include <iostream>

using namespace std;

int main (){
  string NamaBarang;
  double HargaBarang1, HargaBarang2;
  int JumlahBarang;
  double TotalHarga;
  double NominalBayar;
  
  cout<<"================================="<<endl;
  cout << "        MENJAGA KASIR          " << endl;
  cout<<"================================="<<endl;

  cout << "Mau beli apa kak? : ";
  getline(cin, NamaBarang);

  cout << "Ada lagi? : ";
  getline(cin, NamaBarang);

  cout << "Harga Barang 1 : ";
  cin >> HargaBarang1;

  cout << "Harga Barang 2 : ";
  cin >> HargaBarang2;

  cout << "Jumlah Barang : ";
  cin >> JumlahBarang;
  

  TotalHarga = HargaBarang1 + HargaBarang2;
  cout << "Total semuanya : " << "Rp."<<TotalHarga << endl;
  cout<< "Nominal Bayar : ";
  cin>>NominalBayar;
  NominalBayar = NominalBayar - TotalHarga;
  cout<<"Kembalian = Rp."<<NominalBayar;

 return 0;
}
