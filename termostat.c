#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/ioctl.h>
#include <unistd.h>

int main(int argc, char **argv) {
    // TODO args help
    int rows = atoi(argv[1]);
    printf("\e[s\e[%d;1HHello\e[u", rows);
    return 0;
}
