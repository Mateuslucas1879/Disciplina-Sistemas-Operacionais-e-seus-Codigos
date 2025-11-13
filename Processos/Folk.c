#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
int main() {
    pid_t pid;
    printf("Processo Pai (PID: %d) iniciando.\n", getpid());
    pid = fork();
    if (pid < 0) {
        // Erro ao criar o processo
        fprintf(stderr, "Erro ao criar processo filho.\n");
        return 1;
    } else if (pid == 0) {
        // Código executado pelo processo Filho
        printf("Processo Filho (PID: %d) criado. Meu pai é PID: %d.\n",
       getpid(), getppid());
        // O processo filho pode executar um novo programa
        char *args[] = {"ls", "-l", NULL};
        printf("Processo Filho executando 'ls -l'.\n");
        execvp("ls", args);
        // Se execvp retornar, significa que houve um erro
        fprintf(stderr, "Erro ao executar 'ls -l'.\n");
        exit(1);
    } else {
        // Código executado pelo processo Pai
        printf("Processo Pai (PID: %d) aguardando o filho (PID: %d) terminar.\n", getpid(), pid);
        wait(NULL); // O pai espera o filho terminar
        printf("Processo Pai: Filho terminou.\n");
        }
    printf("Processo (PID: %d) finalizando.\n", getpid());
    return 0;
}