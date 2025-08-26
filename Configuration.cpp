#include"Configuration.hpp"
Configuration::Configuration(const string&filename){
    parseThefile(filename);
}

string Configuration::getProcessorType()const {
auto it = settings.find("Processor.Options.Type");
    if (it == settings.end()) {
        throw runtime_error("Processor type not specified in configuration");
    }
    return it->second;
}
string Configuration::getOption(string word){
    for(auto it=settings.begin();it!=settings.end();it++){
        if(it->first==word){
            return it->second;
        }
    }
    return "";
}
map<string,string> Configuration::getSettings(){
return settings;
}

void Configuration::parseThefile(const string&filename){
ifstream file(filename);
if(!file.is_open()){
  throw runtime_error("Could not open configuration file: " + filename);
}
string line;
while(getline(file,line)){
line=trim(line);

if(line.empty()||line[0]=='#')
continue;

int pos=line.find('=');
if (pos !=string::npos) {
string key=trim(line.substr(0,pos));
string value=trim(line.substr(pos+1));
  for (char &c : value) {
        c = tolower(static_cast<unsigned char>(c));
    }
if (!key.empty())
   settings[key] = value;
}
}
}
std::string Configuration::trim(const std::string& str) const {
    size_t start = str.find_first_not_of(" \t");
    if (start == string::npos) return "";
    
    size_t end = str.find_last_not_of(" \t");
    return str.substr(start, end - start + 1);
}