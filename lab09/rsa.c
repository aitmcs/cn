#include <stdio.h>
int main()
{
    int p = 3, q = 11;
    int n, phi, e = 3, d = 7;
    int msg = 7, cipher, decrypt;
    // Calculate n and phi
    n = p * q;
    phi = (p - 1) * (q - 1);
    // Encryption
    cipher = 1;
    for (int i = 0; i < e; i++)
        cipher = (cipher * msg) % n;
    // Decryption
    decrypt = 1;
    for (int i = 0; i < d; i++)
        decrypt = (decrypt * cipher) % n;
    // Display results
    printf("Original Message: %d\n", msg);
    printf("Public Key: (%d, %d)\n", e, n);
    printf("Private Key: (%d, %d)\n", d, n);
    printf("Encrypted Message: %d\n", cipher);
    printf("Decrypted Message: %d\n", decrypt);
    return 0;
}
