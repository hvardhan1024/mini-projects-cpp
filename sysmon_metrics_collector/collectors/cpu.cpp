#include "cpu.h"
#include <fstream>
#include <sstream>
#include <thread>

double get_cpu_usage() {
    static long prev_idle = 0, prev_total = 0;

    std::ifstream file("/proc/stat");
    std::string line;
    std::getline(file, line);

    std::istringstream ss(line);
    std::string cpu;
    long user, nice, system, idle;

    ss >> cpu >> user >> nice >> system >> idle;
    long total = user + nice + system + idle;

    long diff_idle = idle - prev_idle;
    long diff_total = total - prev_total;

    prev_idle = idle;
    prev_total = total;

    return 100.0 * (1.0 - (double)diff_idle / diff_total);
}

