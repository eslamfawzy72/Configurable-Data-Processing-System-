#pragma once
#include"Processor.hpp"
class ImageProcessor:public Processor{
public:
ImageProcessor();
void process(vector<string>& data)override;
 



};