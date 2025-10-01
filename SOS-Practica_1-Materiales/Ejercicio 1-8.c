#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int main() {
    int varfork = 10;
    pid_t rf = fork();
    if (rf < 0) { perror("fork"); exit(1); }
    if (rf == 0) { // hijo incrementa de 1 en 1, 10 veces
        for (int k=0;k<10;k++) varfork += 1;
        printf("Hijo: varfork = %d\n", varfork);
    } else { // padre ncrementa de 10 en 10, 10 veces
        for (int k=0;k<10;k++) varfork += 10;
        printf("Padre: varfork = %d\n", varfork);
    }
    return 0;
}
