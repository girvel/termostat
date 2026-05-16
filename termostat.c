#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/ioctl.h>
#include <unistd.h>

#define POS_SAVE "\e[s"
#define POS_RESTORE "\e[u"
#define POS(Y, X) "\e[" #Y ";" #X "H"

int main(int argc, char **argv) {
    int rows = atoi(argv[1]);
    printf(POS_SAVE POS(%d, 1) "[Termostat]" POS_RESTORE, rows);
    return 0;
}
