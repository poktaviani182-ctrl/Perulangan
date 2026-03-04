/*
Nama = Putri Fajriah Oktaviani
NIM = 2501702
Tanggal = 04 Oktober 2025
perulangan nested for
*/

#include<stdio.h>

int main () {
	
	int p, i, o, f;
	
	printf("Masukan tinggi mahkota = ");
	scanf("%d", &p);
	
	//untuk baris
	for ( i = 1; i <= p; i++ ) {
		
		//cetak bintang kiri
		for ( o = 1; o <= i; o++ ) {
			printf("*");
		}
		
		//cetak spasi
		for ( o = (p*2); o >= (i*2); o-- ) { 
			printf(" ");
		}
		
		//cetak tengah kiri
		for ( o = 1; o <= i; o++ ) {
			printf("*");
		}
		
		//cetak tengah kanan
		for ( o = 2; o <= i; o++ ) {
			printf("*");
		}
		
		//cetak spasi
		for ( o = (p*2); o >= (i*2); o-- ) {
			printf(" ");
		}
		
		//cetak bintang kanan
		for ( o = 1; o <= i; o++ ) {
			printf("*");
		}
		printf("\n");
	}
		
	return 0;
}
