#pragma once
#include<iostream>
#include <vector>
#include<string>
using namespace std;
class clsString
{
private:
	string _value;
public:
	void setValue(string value) { _value = value; }
	string GetValue() { return _value; }
	_declspec(property(get = GetValue, put = setValue))string value;
static	vector <string> split(string value , string sep) {
	string line="";
	vector<string>vword;
	int pos = 0;
	while ((pos = value.find(sep)) != std::string::npos) {
		line = value.substr(0, pos);
		if(line!="")vword.push_back(line);
		value.erase(0, pos + sep.length());
	}if (value != "")vword.push_back(value);
	return vword;
	}
};

