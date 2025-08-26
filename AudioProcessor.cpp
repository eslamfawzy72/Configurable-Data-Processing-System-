#include"AudioProcessor.hpp"
AudioProcessor::AudioProcessor(){
    cout<<"text processor is called!\n";
}
void AudioProcessor::process(vector<string>& data){
    cout<<"Audio process is ready to use!\n";
    for(auto it:data){
        cout<<"Analyzing Audio: " <<it<<".mp3 \n";
    }
}