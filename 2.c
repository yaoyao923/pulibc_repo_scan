// heap_overflow.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char *buf = (char *)malloc(16);
    if (!buf) {
        perror("malloc failed");
        return 1;
    }

    char input[] = "This string is definitely longer than 16 bytes";

    strcpy(buf, input);

    printf("Buffer contents: %s\n", buf);

    free(buf);
    return 0;
}
