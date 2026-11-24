
#include <stdio.h>
#include <stdint.h>
#include <string.h>

#define PASSWORD_LEN 14
#define KEY_LEN 6
#define FLAG_LEN 28

/*
 * Encrypted password:
 * QUESTION_THE_I
 *
 * Encrypted with repeating key CICADA.
 */
static const uint8_t encrypted_password[PASSWORD_LEN] = {
    0x12, 0x1C, 0x06, 0x12, 0x10, 0x08, 0x0C,
    0x07, 0x1C, 0x15, 0x0C, 0x04, 0x1C, 0x00
};

/*
 * Obfuscated XOR key:
 * CICADA
 *
 * Each byte is XORed with 0x23.
 */
static const uint8_t hidden_key[KEY_LEN] = {
    0x60, 0x6A, 0x60, 0x62, 0x67, 0x62
};

/*
 * Encrypted flag:
 * UNINTENDED{<redacted>}
 */
static const uint8_t encrypted_flag[FLAG_LEN] = {
    0x16, 0x07, 0x0A, 0x0F, 0x10, 0x04, 0x0D,
    0x0D, 0x06, 0x05, 0x3F, 0x28, 0x30, 0x21,
    0x2A, 0x2A, 0x2D, 0x1E, 0x2D, 0x26, 0x1C,
    0x2B, 0x2D, 0x26, 0x2C, 0x22, 0x36, 0x3C
};

/* Recover the repeating XOR key */
static void decode_key(uint8_t *key) {
    for (int i = 0; i < KEY_LEN; i++) {
        key[i] = hidden_key[i] ^ 0x23;
    }
}

/* Verify the participant's password */
static int verify_password(const char *input) {
    uint8_t key[KEY_LEN];

    decode_key(key);

    if (strlen(input) != PASSWORD_LEN) {
        return 0;
    }

    for (int i = 0; i < PASSWORD_LEN; i++) {
        if (((uint8_t)input[i] ^ key[i % KEY_LEN])
            != encrypted_password[i]) {
            return 0;
        }
    }

    return 1;
}

/* Decode and display the flag */
static void reveal_truth(void) {
    uint8_t key[KEY_LEN];

    decode_key(key);

    puts("\nThe voice was never the truth.");
    printf("The truth is: ");

    for (int i = 0; i < FLAG_LEN; i++) {
        putchar(encrypted_flag[i] ^ key[i % KEY_LEN]);
    }

    putchar('\n');
}

int main(void) {
    char input[128];

    setvbuf(stdout, NULL, _IONBF, 0);

    puts("================================");
    puts("              THE_I");
    puts("================================");

    puts("The voice asks: Who are you?");
    printf("Enter the truth: ");

    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }

    input[strcspn(input, "\n")] = '\0';

    if (verify_password(input)) {
        puts("\n[The voice recognizes you.]");
        reveal_truth();
    } else {
        puts("\n[The voice does not recognize you.]");
    }

    return 0;
}
