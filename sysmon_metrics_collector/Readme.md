
## Sysmon

Sysmon is a lightweight C++ system metrics collector.
It periodically samples basic system metrics and prints them to stdout.
The project is structured like a real system utility, with clear separation between core logic, platform-specific collectors, and the executable.

### Features

* Periodic CPU and memory usage collection
* Multithreaded scheduler
* Configurable via config file (interval, options)
* Modular design (core library, collectors, CLI)
* Easy to extend with new collectors

---

## Project Structure

```
sysmon/
├── collectors/   # platform-specific metric collectors
├── core/         # scheduler and core logic
├── config/       # configuration parsing
├── src/          # executable entry point
└── CMakeLists.txt
```

---

## Requirements

* Linux (uses `/proc`)
* CMake ≥ 3.16
* C++17 compatible compiler (GCC / Clang)

---

## Build Instructions

From the project root:

```bash
rm -rf build
cmake -S . -B build
cmake --build build
```

---

## Run

```bash
./build/src/sysmon
```

The program runs for a short duration and periodically prints system metrics to the console.

---

## Notes

* This project is intended as a learning-focused, real-world style system utility.
* The architecture is designed to scale (new collectors, daemon mode, exporters).
* First CPU sample may show zero or unstable values by design.

---

