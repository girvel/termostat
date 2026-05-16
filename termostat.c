#include <assert.h>
#include <stdio.h>
#include <sys/ioctl.h>
#include <unistd.h>
#include <fcntl.h>

#define POS_SAVE "\e[s"
#define POS_RESTORE "\e[u"
#define POS(Y, X) "\e[" #Y ";" #X "H"
#define LOCK_SCROLL(Y) "\e[1;" #Y "r"

int main() {
    int tty_fd = open("/dev/tty", O_RDONLY);
    if (tty_fd == -1) {
        perror("unable to open the terminal device");
        return 1;
    }

    struct winsize size;
    if (ioctl(tty_fd, TIOCGWINSZ, &size) == -1) {
        perror("can't get terminal size");
        return 1;
    }

    close(tty_fd);

    printf(
        POS_SAVE
        POS(%d, 1)
        "[Termostat]"
        POS_RESTORE,
        size.ws_row
    );

    return 0;
}
