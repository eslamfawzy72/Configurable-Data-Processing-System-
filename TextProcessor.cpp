#include"TextProcessor.hpp"
TextProcessor::TextProcessor(){
    cout<<"text processor is called!\n";
}
void TextProcessor::process(vector<string>& data){
    cout<<"Text process is ready to use!\n";
    for(auto it:data){
        cout<<"Analyzing Text: " <<it<<"\n";
    }
}