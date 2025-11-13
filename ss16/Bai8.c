#include <stdio.h>
#include <string.h>
int main() {
    char a[100];
    printf("Nhap chuoi: ");
    fgets(a, sizeof(a), stdin);
    a[strcspn(a, "\n")] = '\0';
    if (a[0] >= 'a' && a[0] <= 'z') {
        a[0] = a[0] - 32;
    }
    for (int i = 0; i < strlen(a); i++) {
        if (a[i] == ' ' && a[i + 1] >= 'a' && a[i + 1] <= 'z') {
            a[i + 1] = a[i + 1] - 32;
        }
    }
    printf("Chuoi sau khi sua la: %s\n", a);
    return 0;
}

