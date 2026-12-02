#include <stdlib.h>
#include <stdio.h>
#include <signal.h>
#include <unistd.h>

void alarmHandler();
void mysignal(int signo, void handler(int));

int main() {
    mysignal(SIGALRM, alarmHandler);
    alarm(5);
    short i = 0;
    while(1){
        sleep(1);
        i++;
        printf("%d second\n",i);
    }
    printf("end\n");
}

void alarmHandler(int signo)
{
    printf("Wake up\n");
    exit(0);
}

void mysignal(int signo, void handler(int))
{
    struct sigaction newact, oldact;

    newact.sa_handler = handler;
    sigemptyset(&newact.sa_mask);
    newact.sa_flags = 0;

    sigaction(signo, &newact, &oldact);
}
