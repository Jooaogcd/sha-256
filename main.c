#include <stdio.h>

#include "sha256.h"

int main() {
    char text[1000];
    char hash[65];
    int opt;

    printf("==== SHA-256 Hash Generator and Verifier ====\n\n");

    printf("Choose an option:\n");
    printf("1. Generate SHA-256 hash of a string\n");
    printf("2. Verify if a string matches a hash\n");
    printf("Option: ");
    scanf("%d", &opt);
    getchar();

    if (opt == 1) {

        printf("\nEnter the text to generate the hash: ");
        fgets(text, sizeof(text), stdin);
        text[strcspn(text, "\n")] = '\0'; // Remove newline 

        generate_hash_sha256(text, hash);
        
        printf("\n--- RESULT ---\n");
        printf("Original text: %s\n", text);
        printf("SHA-256 hash:   %s\n", hash);
        
    } else if (opt == 2) {

        char hash_provided[65];
        
        printf("\nEnter the text: ");
        fgets(text, sizeof(text), stdin);
        text[strcspn(text, "\n")] = '\0';

        printf("Enter the SHA-256 hash to compare: ");
        fgets(hash_provided, sizeof(hash_provided), stdin);

        hash_provided[strcspn(hash_provided, "\n")] = '\0';

        if (verify_hash(text, hash_provided)) {
            printf("\nCORRECT! The text matches the provided hash.\n");
        } else {
            printf("\nINCORRECT! The text does NOT match the provided hash.\n");
            generate_hash_sha256(text, hash);
            printf("Correct hash of the text: %s\n", hash);
        }

    } else {
        printf("Invalid option!\n");
    }

    return 0;
}