#ifndef IWORKLOAD_PACKAGE_H
#define IWORKLOAD_PACKAGE_H

#include <functional>
#include <condition_variable>

class IWorkloadPackage 
{
    public:
        IWorkloadPackage() = default;
        virtual ~IWorkloadPackage();
        IWorkloadPackage(const IWorkloadPackage& other) = default;
        IWorkloadPackage& operator=(const IWorkloadPackage& other) = default;
        IWorkloadPackage& operator=(IWorkloadPackage&& other) noexcept = default;
        IWorkloadPackage(IWorkloadPackage&& other) noexcept = default;
};

#endif