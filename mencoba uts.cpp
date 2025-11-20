#include<iostream>
using namespace std;

int main(){
	string nama_tamu, nama_hotel;
	int  lama_menginap, bulan;
	char kode_booking, tipe_kamar;
	
	cout<<" tamu : ";
	getline(cin, nama_tamu);
	cout<<" nama hotel : ";
	getline(cin, nama_hotel);
	
	cout<<" lama menginap : ";
	cin>>lama_menginap;
	cout<<" tipe kamar : ";
	cin>>tipe_kamar;
	cout<<" bulan : ";
	cin>>bulan;

	cout<<" kode booking : "<<nama_hotel.substr(0, 3)<<nama_tamu.substr(0, 3)<<bulan<<lama_menginap<<tipe_kamar;
	return 0;
}

