#include <stdio.h>
#include <string.h>

int main() {
    char str[] = "Hello World!";
    char kyTu;
    printf("Chuoi ban dau: \"%s\"\n", str);
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &kyTu);
    
    int i,j = 0;
    for ( i = 0; i < strlen(str); i++) {
        if (str[i] != kyTu) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
    
    printf("Chuoi sau khi xoa ky tu '%c': \"%s\"\n", kyTu, str);
    
    return 0;
}

