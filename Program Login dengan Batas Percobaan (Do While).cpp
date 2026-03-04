#include<stdio.h>
#include<string.h>

int main () {
	
	char password[30];
	int percobaan = 2;
	
		printf("Masukan password = ");
		scanf(" %s", &password);
		
		//perbandingan saat masukan password
		if (strcmp(password, "HelloWorld123") == 0) {
			printf("Login Berhasil!");
		} else {
			printf("Password salah! Sisa percobaan: %d", percobaan);
			
			//mengerjakan perintah
			do {
				percobaan--;
				printf("\nMasukan password: ");
				scanf(" %s", &password);
				if(percobaan == 1){ //saat perintah tidak memenuhi
					printf("Akun terkunci");
				} else {
				printf("Password salah! Sisa Percobaan: %d", percobaan);
				}
			} while ( percobaan > 1 ); //kembali ke perintah saat masih memenuhi syarat
		}
	return 0;
}

