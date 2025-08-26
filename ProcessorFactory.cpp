#include "ProcessorFactory.hpp"
#include "TextProcessor.hpp"
#include "NumericProcessor.hpp"
#include "ImageProcessor.hpp"
#include "AudioProcessor.hpp"

Processor* ProcessorFactory::createProcessor(const std::string& processorType) {
    if (processorType == "text") {
        return new TextProcessor();
    }
    else if (processorType == "numeric") {
        return new NumericProcessor();
    }
    else if (processorType == "image") {
        return new ImageProcessor();
    }
    else if (processorType == "audio") {
        return new AudioProcessor();
    }
    else {
        throw std::runtime_error("Unknown processor type: " + processorType);
    }
}