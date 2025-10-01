#ifndef SCHEDULER_H
#define SCHEDULER_H

#include <map>
#include <any>
#include "Workload/IWorkloadPackage.h"
#include "Workload/WorkloadPackage.h"
class Scheduler {
    
    std::map<std::size_t, IWorkloadPackage> workloads;
    int test;
    
    public:
        Scheduler(int testIn);

        void run();
        
        void addWorkload(IWorkloadPackage)
        {

        }
};

#endif