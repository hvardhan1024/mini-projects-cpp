#include "scheduler.h"
#include "../collectors/cpu.h"
#include <iostream>
#include <thread>
#include <chrono> 


Scheduler::Scheduler(int interval_ms) : interval(interval_ms),running(false){}

void Scheduler::start(){
  running = true;
  std::thread(&Scheduler::run,this).detach();
}

void Scheduler::stop(){
  running = false;
}

void Scheduler::run(){
  while(running){
       std::cout << "CPU: " << get_cpu_usage() << "%\n";
        std::this_thread::sleep_for(
            std::chrono::milliseconds(interval)
        );
  }
}
