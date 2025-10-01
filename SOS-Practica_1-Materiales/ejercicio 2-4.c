
if (execv("./execprog2", argv) < 0) {
    perror("execv");
    printf("Error: execv falló, ahora imprimiré Hola\n");
}
printf("Hola\n");
