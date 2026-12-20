#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char msg[100], key[100], enc[100], dec[100];
    int i, j = 0, msgLen, keyLen;

    printf("**Vigenere Cipher**\n\n");
    printf("Enter message (UPPERCASE, no spaces): ");
    scanf("%s", msg);
    printf("Enter keyword (UPPERCASE): ");
    scanf("%s", key);

    msgLen = strlen(msg);
    keyLen = strlen(key);

    // Encryption
    for (i = 0; i < msgLen; i++) {
        enc[i] = ((msg[i] - 'A') + (key[j] - 'A')) % 26 + 'A';
        j = (j + 1) % keyLen;
    }
    enc[i] = '\0';
    printf("Encrypted message: %s\n", enc);

    // Decryption
    j = 0;
    for (i = 0; i < msgLen; i++) {
        dec[i] = ((enc[i] - 'A') - (key[j] - 'A') + 26) % 26 + 'A';
        j = (j + 1) % keyLen;
    }
    dec[i] = '\0';
    printf("Decrypted message: %s\n", dec);

    return 0;
}

