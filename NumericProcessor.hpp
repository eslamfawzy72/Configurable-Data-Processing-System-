#pragma once
#include"Processor.hpp"
class NumericProcessor:public Processor{
public:
NumericProcessor();
void process(vector<string>& data)override;
 



};