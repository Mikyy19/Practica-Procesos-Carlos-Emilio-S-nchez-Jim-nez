#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    int i = 5; 
    pid_t rf = fork();
    if (rf < 0) { perror("fork"); exit(1); }
    if (rf == 0) { 
        for (int k=0;k<5;k++) { i += 1; printf("Hijo i=%d\n", i); }
    } else {
        for (int k=0;k<5;k++) { i += 2; printf("Padre i=%d\n", i); }
    }
    return 0;
}
