#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

void sigterm_handler(int sig) {
    const char msg[] = "No quiero terminar\n";
    write(STDOUT_FILENO, msg, sizeof(msg) - 1);
}

int main() {
    signal(SIGTERM, sigterm_handler);

    printf("Proceso con PID = %d esperando señales...\n", getpid());

    while (1) {
        pause();
    }

    return 0;
}