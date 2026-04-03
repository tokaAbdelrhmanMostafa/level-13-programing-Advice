#pragma once
#include <iostream>
#include <stack>
using namespace std;
class clsMyString
{
private :
	stack<string>_undo;
	stack<string>_Redo;
	string _value;
public:
	void set(string value) {
		_value = value;
		_undo.push(_value);

	}
	string get() { return _value; }
	_declspec(property(get = get, put = set)) string value;
	void undo() {
		if (!_undo.empty()) {
			_Redo.push(_value);
			_undo.pop();
			_value = _undo.top();
		}
	}
	void Redo() {
		if (!_Redo.empty()) {
			_undo.push(_value);
			_Redo.pop();
			_value =_Redo.top();
		}
	}
};

