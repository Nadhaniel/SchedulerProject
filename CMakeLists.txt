cmake_minimum_required(VERSION 3.28)

project (Scheduler)


add_subdirectory(${CMAKE_SOURCE_DIR}/Scheduler)
include_directories(${CMAKE_SOURCE_DIR}/Scheduler/src)

add_executable(main main.cpp Workloads/workloads.cpp)

target_link_libraries(main PRIVATE SchedulerLibrary)