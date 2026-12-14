#include <stdio.h>
#include <unistd.h>

static void clear_screen(void) {
    printf("\033[H\033[J");
}

static void show_cow(void) {
    puts("  \\ ^__^");
    puts("   \\ (00)\\_______");
    puts("    (__)\\ )\\/\\");
    puts("    ||----w |");
    puts("    ||     ||");
}

int main(void) {
    for (int position = 0; position < 10; position++) {
        clear_screen();
        printf("\033[1;%dH", position + 1);
        show_cow();
        usleep(500000);
    }

    return 0;
}
