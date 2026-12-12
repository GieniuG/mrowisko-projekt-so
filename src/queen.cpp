#include <iostream>
#include <unistd.h>

int main() {
    std::cout << "[QUEEN] stat PID=" << getpid()<<", parents PID="<<getppid()<<std::endl;
    sleep(1);
    std::cout << "[QUEEN] end"<<std::endl;
}
