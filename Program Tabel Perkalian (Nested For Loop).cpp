#include<stdio.h>

int main () {
	
	int p, i, o, hasil;
	printf("Masukan angka: ");
	scanf("%d", &p);
	
	//untuk baris
	for (i = 1; i <= p; i++) {
		
		//untuk kolom
    	for (o = 1; o <= p; o++) {
        	hasil = i * o; //menghitung variabel
        	printf("%d * %d = %d", i, o, hasil);
        	printf("\n");
    	}
	}
	return 0;
}
