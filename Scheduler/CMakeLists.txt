project(SchedulerLibrary)


set(SRC ${CMAKE_CURRENT_SOURCE_DIR}/src/)

add_library(SchedulerLibrary ${SRC}/Scheduler.h ${SRC}/Scheduler.cpp ${SRC}/Workload/IWorkloadPackage.h ${SRC}/Workload/IWorkloadPackage.cpp ${SRC}/Workload/WorkloadPackage.h)

set_target_properties(SchedulerLibrary PROPERTIES LINKER_LANGUAGE CXX)