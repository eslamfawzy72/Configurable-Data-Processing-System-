#pragma once
#include <iostream>
#include<map>
#include<string>
#include<fstream>

using namespace std;
class Configuration{
public:
Configuration(const string&filename);
string getProcessorType() const;
map<string,string>getSettings();
string getOption(string word);
private:
map<string,string>settings;
void parseThefile(const string&filename);
string trim(const std::string& str) const;
};