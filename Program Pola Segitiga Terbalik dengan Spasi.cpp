#include<stdio.h>

int main () {
	
	int p, i, o, j;
	
	printf("Masukan p = ");
	scanf("%d", &p);
	
	//untuk baris
	for ( i = 1; i <= p; i++ ) {
		
		//mencetak spasi
		for(j = 1; j <= i; j++){
			printf(" ");
		}
		
		//mencetak perintah
		for ( o = (p*2); o >= (i*2); o-- ) {
			printf("*");
		}

		printf("\n");
	}
	return 0;
} 
