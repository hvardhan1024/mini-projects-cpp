add_library(core scheduler.cpp)

target_link_libraries(core
    PUBLIC collectors
)

target_include_directories(core
    PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}
)

