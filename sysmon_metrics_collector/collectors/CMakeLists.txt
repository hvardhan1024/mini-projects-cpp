add_library(collectors STATIC
    cpu.cpp
    memory.cpp
)

target_include_directories(collectors
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}
)

