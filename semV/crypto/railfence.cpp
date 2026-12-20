#include <stdio.h>
#include <string.h>

int main() {
    char msg[100], enc[100], dec[100];
    int rails, len, i, j, row, dir;

    printf("**Rail Fence Cipher**\n\n");
    printf("Enter message (no spaces): ");
    scanf("%s", msg);
    printf("Enter number of rails: ");
    scanf("%d", &rails);

    len = strlen(msg);
    char rail[rails][len];

    // Encryption
    for (i = 0; i < rails; i++)
        for (j = 0; j < len; j++)
            rail[i][j] = '\n';

    row = 0; dir = 1;
    for (i = 0; i < len; i++) {
        rail[row][i] = msg[i];
        if (row == 0) dir = 1;
        else if (row == rails - 1) dir = -1;
        row += dir;
    }

    int k = 0;
    for (i = 0; i < rails; i++)
        for (j = 0; j < len; j++)
            if (rail[i][j] != '\n')
                enc[k++] = rail[i][j];
    enc[k] = '\0';
    printf("Encrypted message: %s\n", enc);

    // Decryption
    for (i = 0; i < rails; i++)
        for (j = 0; j < len; j++)
            rail[i][j] = '\n';

    row = 0; dir = 1;
    for (i = 0; i < len; i++) {
        rail[row][i] = '*'; // Mark zig-zag path
        if (row == 0) dir = 1;
        else if (row == rails - 1) dir = -1;
        row += dir;
    }

    k = 0;
    for (i = 0; i < rails; i++)
        for (j = 0; j < len; j++)
            if (rail[i][j] == '*')
                rail[i][j] = enc[k++];

    row = 0; dir = 1;
    for (i = 0; i < len; i++) {
        dec[i] = rail[row][i];
        if (row == 0) dir = 1;
        else if (row == rails - 1) dir = -1;
        row += dir;
    }
    dec[len] = '\0';
    printf("Decrypted message: %s\n", dec);

    return 0;
}

