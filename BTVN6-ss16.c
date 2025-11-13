#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "Hello World! 2025!";
    int demChuCai = 0;
    printf("Chuoi da khai bao: \"%s\"\n", str);
    int i;
    for ( i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {  //dem so chu cai
            demChuCai++;
        }
    }
    
    printf("So ky tu la chu cai trong chuoi: %d\n", demChuCai);
    
    return 0;
}
