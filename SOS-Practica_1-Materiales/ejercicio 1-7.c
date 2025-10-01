#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    pid_t rf = fork();
    if (rf < 0) { perror("fork"); exit(1); }
    if (rf == 0) { // hijo
        sleep(1); // espera para dar tiempo al padre
        printf("Soy el hijo, PID %d\n", getpid());
    } else { // padre
        printf("Soy el padre, PID %d, hijo %d\n", getpid(), rf);
    }
    printf("Final de %d\n", getpid());
    return 0;
}
