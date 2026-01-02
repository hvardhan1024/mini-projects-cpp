#include "../core/scheduler.h"
#include <iostream>
#include <thread>

int main() {
    Scheduler sched(1000);
    sched.start();

    std::cout << "sysmon running...\n";
    std::this_thread::sleep_for(std::chrono::seconds(10));

    sched.stop();
}

