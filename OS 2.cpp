#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
    int src, dest;
    char buffer[100];

    src = open("input.txt", O_RDONLY);

    dest = open("output.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);

    int n;
    while ((n = read(src, buffer, sizeof(buffer))) > 0) {
        write(dest, buffer, n);
    }

    close(src);
    close(dest);

    printf("File copied successfully!\n");

    return 0;
}

