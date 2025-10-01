#ifndef WORKLOAD_PACKAGE_H
#define WORKLOAD_PACKAGE_H

#include "IWorkloadPackage.h"
#include <string>

template <typename T, typename... Args>
class WorkloadPackage : public IWorkloadPackage
{
    std::function<T (std::condition_variable& shutdownFlag, Args...)> func;
    
    public:
        ~WorkloadPackage(){} 
        WorkloadPackage(std::function<T (std::condition_variable& shutdownFlag, Args...)>funcIn) : func(funcIn) {}
};

#endif