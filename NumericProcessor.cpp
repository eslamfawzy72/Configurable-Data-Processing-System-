#include"NumericProcessor.hpp"
NumericProcessor::NumericProcessor(){
    cout<<"Numeric processor is called!\n";
}
void NumericProcessor::process(vector<string>& data){
    cout<<"Numeric process is ready to use!\n";
    for (auto it:data){
        cout<<"Analyzing Numeric: "<<it<<"\n";
    }
}