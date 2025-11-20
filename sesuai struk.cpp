#include<iostream>
using namespace std;

int main (){
	string namabarang1, namabarang2;
	int totalitem, tunai, itemperbarang1, itemperbarang2;
	double hargabarang1, hargabarang2, hargasemuaitem, discon, totalbelanja, kembalian, sedekah;
	
	cout<<" Nama Barang 1 : ";
	getline(cin, namabarang1);
	cout<<" Nama Barang 2 : ";
	getline(cin, namabarang2);
	
	cout<<" Berapa Barang Item 1 : ";
	cin>>itemperbarang1;
	cout<<" Berapa Barang Item 2 : ";
	cin>>itemperbarang2;
	cout<<" Harga Barang 1 : ";
	cin>>hargabarang1;
	cout<<" Harga Barang 2 : ";
	cin>>hargabarang2;
	
	totalitem = itemperbarang1 + itemperbarang2;
	cout<<totalitem;
	
	cout<< " Sedekah : ";
	cin>>sedekah;
	cout<<" Discon : ";
	cin>>discon;
	
	hargasemuaitem = hargabarang1 + hargabarang2;
	cout<<hargasemuaitem;
	
	cout<<" Total Belanja : ";
	cin>>totalbelanja;
	cout<<" Tunai : ";
	cin>>tunai;
	
	kembalian = totalbelanja - tunai;
	cout<<kembalian;
	
	cout<<"                                        "<<endl;
	cout<<" Bon   BD06-306-19119T26 Kasir : WINDI NO"<<endl;
	cout<<" ========================================"<<endl;
	cout<<" ========================================"<<endl;
	cout<<" "<<namabarang1<<"        "<<itemperbarang1<<"  "<<hargabarang1<<"        "<<hargabarang1<<endl;
	cout<<" "<<namabarang2<<"       "<<itemperbarang2<<"  "<<hargabarang2<<"        "<<hargabarang2<<endl;
	cout<<" Disc.     "<<discon<<endl;
	cout<<" ----------------------------------------"<<endl;
	cout<<" Total Item "<<"  "<<totalitem<<"                     "<<hargasemuaitem<<endl;
	cout<<" Total Disc."<<"                         "<<discon<<endl;
	cout<<" SEDEKAH KEMANUSIAAN"<<"                  "<<sedekah<<endl;
	cout<<" Total Belanja"<<"                      "<<totalbelanja<<endl;
	cout<<" Tunai"<<"                              "<<tunai<<endl;
	cout<<" Kembalian"<<"                              "<<kembalian<<endl;
	cout<<" PPN"<<"        "<<"DPP:  13,514"<<"    "<<"PPN:"<<"    "<<"1,436"<<endl;
	cout<<" ========================================"<<endl;
	cout<<" ========================================"<<endl;
	cout<<" Tgl. 19-11-2025"<<"  "<<" 07:57:57 "<<"  "<<"v.2025.9.1"<<endl;
	cout<<" ----------------------------------------"<<endl;
	   
	return 0;
}
