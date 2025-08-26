#pragma once
#include<iostream>
#include<vector>
using namespace std;
class Processor{
public:
Processor();
virtual ~Processor();
virtual void process(vector<string>& data)=0;
//virtual void configure(const string& key,const string&value)=0;

};