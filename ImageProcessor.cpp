#include"ImageProcessor.hpp"
ImageProcessor::ImageProcessor(){
    cout<<"Numeric processor is called!\n";
}
void ImageProcessor::process(vector<string>& data){
    cout<<"Image process is ready to use!\n";
    for (auto it:data){
        cout<<"Analyzing Images: "<<it<<".png\n";
    }
}