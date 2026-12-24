#include <stdio.h>

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Usage: %s <source> <destination>\n", argv[0]);
        return 1;
    }
    FILE *src = fopen(argv[1], "rb");
    if (src == NULL) {
        perror("Source");
        return 1;
    }
    FILE *dest = fopen(argv[2], "wb");
    if (dest == NULL) {
        perror("Destination");
        fclose(src);
        return 1;
    }
    int ch;
    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dest);
    fclose(src);
    fclose(dest);
    printf("File copied successfully\n");
    return 0;
}