#pragma once
#include"Processor.hpp"
class AudioProcessor:public Processor{
public:
AudioProcessor();
void process(vector<string>& data)override;

};