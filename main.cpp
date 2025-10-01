#include <iostream>
#include "Scheduler/src/Scheduler.h"
#include <memory>
#include <functional>
#include <string>

namespace workloads {

    std::function<std::string(std::string)> simpleStringReturn = [](std::string str) { return str; };
    WorkloadPackage<int, int> simpleAdd ([](std::condition_variable& shutdownFlag, int x ) {return 5 + x;});
}

int main()
{
    std::shared_ptr<Scheduler> scheduler = std::make_shared<Scheduler>(1);
    scheduler->addWorkload(workloads::simpleAdd);
    scheduler->run();
}

    