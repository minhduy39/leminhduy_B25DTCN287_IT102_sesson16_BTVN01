#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[] = "Hello my gmail is test123@gmail.com";
    int demChuCai = 0, demChuSo = 0, demKyTuDacBiet = 0;
    
    printf("Chuoi da khai bao: \"%s\"\n", str);
    printf("Do dai chuoi: %d ky tu\n\n", strlen(str));
    int i;
    for ( i = 0; i < strlen(str); i++) {
        if (isalpha(str[i])) {
            demChuCai++;
        } else if (isdigit(str[i])) {
            demChuSo++;
        } else {
            demKyTuDacBiet++;
        }
    }
    printf("+ So ky tu la chu cai: %d\n", demChuCai);
    printf("+ So ky tu la chu so: %d\n", demChuSo);
    printf("+ So Ky tu dac biet: %d\n", demKyTuDacBiet);
    
    return 0;
}
