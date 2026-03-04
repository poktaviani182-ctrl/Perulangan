#include<stdio.h>

int main () {
	
	int p, i, o, faktorial;
	printf("Masukan nilai p = ");
	scanf("%d", &p);
	
	i = 1;
	o = p;
	
	printf ("Proses: %d! = ", p);
	
	while ( o >= i ) {
		printf("%d ", o); //cetak angka
		
		if( o != 1 ) {
			printf("* "); 
		}
		
		faktorial *= o; //menghitung angka
		o--;
	}
	
	printf("\nFaktorial dari %d adalah %d", p, faktorial);
}