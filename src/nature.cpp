#include <iostream>
#include <sys/wait.h>
#include <unistd.h>


int main(){
    std::cout<<"[NATURE] Main process starts, PID="<<getpid()<<std::endl;
    pid_t pid=fork();
    if(pid < 0){
        perror("fork failed");
        exit(1);
    }
    if(pid==0){
        execl("./bin/queen","",nullptr);
        perror("execl queen nie powiodl sie");
        _exit(1);
    }

    int status = 0;
    if(waitpid(pid,&status,0)<0){
        perror("waitpid failed");
        return 1;
    }

    std::cout << "[NATURE] Queen has stoped, finishing."<<std::endl;
    return 0;
}
