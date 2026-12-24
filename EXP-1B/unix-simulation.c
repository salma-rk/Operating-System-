#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>

void ls() {
    DIR *d;
    struct dirent *dir;

    d = opendir(".");
    if (d == NULL) {
        printf("Cannot open directory.\n");
        return;
    }

    while ((dir = readdir(d)) != NULL) {
        if (dir->d_name[0] != '.')
            printf("%s\n", dir->d_name);
    }

    closedir(d);
}

void cp(char *source, char *destination) {
    FILE *src, *dest;
    int ch;

    src = fopen(source, "r");
    if (src == NULL) {
        printf("Source file not found.\n");
        return;
    }

    dest = fopen(destination, "w");
    if (dest == NULL) {
        printf("Cannot create destination.\n");
        fclose(src);
        return;
    }

    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dest);

    fclose(src);
    fclose(dest);

    printf("File copied successfully.\n");
}

void grep(char *word, char *filename) {
    FILE *fp;
    char line[500];

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("File not found.\n");
        return;
    }

    while (fgets(line, sizeof(line), fp)) {
        if (strstr(line, word) != NULL)
            printf("%s", line);
    }

    fclose(fp);
}

void touch(char *filename) {
    FILE *fp = fopen(filename, "a");

    if (fp != NULL) {
        printf("File created successfully.\n");
        fclose(fp);
    } else {
        printf("File creation failed.\n");
    }
}

void cat(char *filename) {
    FILE *fp;
    int ch;

    fp = fopen(filename, "r");

    if (fp == NULL) {
        printf("File not found.\n");
        return;
    }

    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);

    fclose(fp);
}

int main(int argc, char *argv[]) {

    if (argc < 2) {
        printf("Usage:\n");
        printf("ls\ncp source destination\ngrep word filename\ntouch filename\ncat filename\n");
        return 0;
    }

    if (strcmp(argv[1], "ls") == 0)
        ls();

    else if (strcmp(argv[1], "cp") == 0 && argc == 4)
        cp(argv[2], argv[3]);

    else if (strcmp(argv[1], "grep") == 0 && argc == 4)
        grep(argv[2], argv[3]);

    else if (strcmp(argv[1], "touch") == 0 && argc == 3)
        touch(argv[2]);

    else if (strcmp(argv[1], "cat") == 0 && argc == 3)
        cat(argv[2]);

    else
        printf("Invalid command or arguments.\n");

    return 0;
}