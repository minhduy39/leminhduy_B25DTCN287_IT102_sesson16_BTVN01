#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[100];
    
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    if (str[strlen(str) - 1] == '\n') {
        str[strlen(str) - 1] = '\0';
    }
    
    int demTu = 0;
    int doDai = strlen(str);
    int i;
    for ( i = 0; i < doDai; i++) {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' ')) {
            demTu++;
        }
    }
    
    printf("%d\n", demTu);
    
    return 0;
}
