
#include <stdio.h>
#include <string.h>

void length(char a[]) {
    printf("Length = %lu\n", strlen(a));
}

void copy(char a[]) {
    char b[50];
    strcpy(b, a);
    printf("Copied string = %s\n", b);
}

void reverse(char a[]) {
    int i;
    printf("Reverse = ");
    for (i = strlen(a)-1; i >= 0; i--)
        printf("%c", a[i]);
    printf("\n");
}

void palindrome(char a[]) {
    int i, j, flag = 1;

    for (i = 0, j = strlen(a)-1; i < j; i++, j--)
        if (a[i] != a[j])
            flag = 0;

    if (flag)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
}

void substring(char a[]) {
    char b[50];
    printf("Enter substring: ");
    scanf("%49s", b);

    if (strstr(a, b))
        printf("Substring found\n");
    else
        printf("Substring not found\n");
}

void compare(char a[]) {
    char b[50];
    printf("Enter second string: ");
    scanf("%49s", b);

    if (strcmp(a, b) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");
}

int main() {
    char str[50];
    int ch;

    do {
        printf("\n1.Length\n2.Copy\n3.Reverse");
        printf("\n4.Palindrome\n5.Substring\n6.Compare\n7.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        if (ch >= 1 && ch <= 6) {
            printf("Enter string: ");
            scanf("%49s", str);
        }

        switch (ch) {
            case 1: length(str); break;
            case 2: copy(str); break;
            case 3: reverse(str); break;
            case 4: palindrome(str); break;
            case 5: substring(str); break;
            case 6: compare(str); break;
            case 7: printf("Exiting..."); break;
            default: printf("Invalid choice\n");
        }

    } while (ch != 7);

    return 0;
}
