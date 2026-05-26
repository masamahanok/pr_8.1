#include <stdio.h>    
#include <string.h>   //Працює з рядками
#include <ctype.h>    //Працює з символами
void caesar(char* dst, const char* src, int shift) {       //dst - рядок для результату, src - рядок для шифрування, shift - зсув
	shift = ((shift % 26) + 26) % 26;                      // Нормалізуємо зсув до діапазону [0, 25]
	for (int i = 0;src[i];i++) {
		char c = src[i];
		if (isupper(c)) {
			dst[i] = 'A' + (c - 'A' + shift) % 26;         //isupper - велика літера
		}
		else if (islower(c)) {
			dst[i] = 'a' + (c - 'a' + shift) % 26;         //islower - мала літера
		}
		else {
			dst[i] = c;
		}
	}
	dst[strlen(src)] = '\0';
}

int main(void) {
	char plain[256], enc[256], dec[256];
	int shift;      
	printf("Rydok: ");
	fgets(plain, sizeof(plain), stdin);              //fgets - зчитує рядок включаючи пробіли, записує в масив але не більше ніж sizeof(plain)
	plain[strcspn(plain, "\n")] = '\0';              //переписуєма \n на \0
	printf("Zsyv: "); 
	scanf_s("%d", &shift);
	caesar(enc, plain, shift);
	printf("Orhinal: %s\n", plain);
	printf("Zashyfrvano: %s\n", enc);
	return 0;
}