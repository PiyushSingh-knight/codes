#include <stdio.h>
#include <stdlib.h>
#include <unistd.h> // For sleep function
#ifdef _WIN32
    #include <windows.h>
    #define CLEAR "cls"
    #define SLEEP(ms) Sleep(ms)
#else
    #define CLEAR "clear"
    #define SLEEP(ms) usleep((ms) * 1000)
#endif

void print_with_animation(const char *message) {
    system(CLEAR); // Clears the screen
    while (*message) {
        printf("%c", *message++);
        fflush(stdout);
        SLEEP(200); // Delay for animation
    }
    printf("\n");
}

int main() {
    const char *message = "                                                           Happy\n                                                           third \n                                                        Anniversary\n                                                             My\n                                                            Love";
    print_with_animation(message);
    return 0;
}