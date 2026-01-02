#pragma once 
#include <atomic> 

class Scheduler {
  public: 
    Scheduler(int interval_ms);
    void start();
    void stop();

  private: 
    void run();
    int interval;
    std::atomic<bool> running;
};
