#pragma once
#include "Processor.hpp"
#include <string>


class ProcessorFactory {
public:
    static Processor* createProcessor(const std::string& processorType);
};

