#pragma once
#include"Processor.hpp"
class TextProcessor:public Processor{
public:
TextProcessor();
void process(vector<string>& data)override;
 



};