#include <stdio.h>
#include <utime.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s filename\n", argv[0]);
        return 1;
    }
    FILE *fp = fopen(argv[1], "a");
    if (!fp) {
        perror("Error");
        return 1;
    }
    fclose(fp);
    utime(argv[1], NULL);
    printf("File touched successfully\n");
    return 0;
}