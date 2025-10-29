#include <stdio.h>
#include <stdlib.h>  
#ifdef _WIN32
    #include <windows.h> 
    #define CLEAR "cls"
#else
    #include <unistd.h>  
    #define CLEAR "clear"
#endif

void print_heart(int size) {
    system(CLEAR);
    for (int y = size / 2; y >= -size / 2; y--) {
        for (int x = -size; x <= size; x++) {
            float eq = (x * x + y * y - size * size / 2.0);
            if (eq * eq * eq - x * x * y * y * y <= 0) {
                printf("\033[1;31m❤\033[0m"); 
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

int main() {
    int size = 10;
    while (1) {
        print_heart(size);
        size = (size == 10) ? 12 : 10; 
        #ifdef _WIN32
            Sleep(300);
            printf("This is my heartbeat when I am with you.");
        #else
            usleep(300000); 
            printf("This is my heartbeat when I am with you.");
        #endif
        printf("This is my heartbeat when I am with you.");

    return 0;
}








