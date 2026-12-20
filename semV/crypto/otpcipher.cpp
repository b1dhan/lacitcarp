#include <stdio.h>
#include <string.h>

int main() {
    char msg[100], key[100], enc[100], dec[100];
    int i, len;

    printf("**One-Time Pad (OTP) Cipher**\n\n");
    printf("Enter message (UPPERCASE, no spaces): ");
    scanf("%s", msg);
    len = strlen(msg);

    printf("Enter key of exact length %d (UPPERCASE): ", len);
    scanf("%s", key);

    if (strlen(key) != len) {
        printf("Error: Key length must match message length!\n");
        return 1;
    }

    // Encryption
    for (i = 0; i < len; i++) {
        enc[i] = ((msg[i] - 'A') + (key[i] - 'A')) % 26 + 'A';
    }
    enc[i] = '\0';
    printf("Encrypted message: %s\n", enc);

    // Decryption
    for (i = 0; i < len; i++) {
        dec[i] = ((enc[i] - 'A') - (key[i] - 'A') + 26) % 26 + 'A';
    }
    dec[i] = '\0';
    printf("Decrypted message: %s\n", dec);

    return 0;
}

