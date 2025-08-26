// #include"ProcessorFactory.hpp"
// #include"Configuration.hpp"
// #include"Processor.hpp"
// #include"TextProcessor.hpp"
// #include"NumericProcessor.hpp"
// int main(){
//       Configuration config("settings.txt");
//         Processor* processor = ProcessorFactory::createProcessor(config.getProcessorType());
//         processor->process();

//         delete processor;
// }
#include "ProcessorFactory.hpp" 
#include "Configuration.hpp" 
#include <iostream> 
#include <vector> 
 
int main() { 
    try { 
        Configuration config("config/settings.txt"); 
        auto processorType = config.getOption("Processor.Options.Type"); 
        auto processor = ProcessorFactory::createProcessor(processorType); 
 
        std::vector<std::string> data = {"Sample1", "Sample2", "Sample3"}; 
        processor->process(data); 
    } catch (const std::exception& e) { 
        std::cerr << "Error: " << e.what() << '\n'; 
    } 
 
    return 0; 
} 
