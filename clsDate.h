#pragma once
#pragma warning(disable : 4996)

#include <iostream>
#include <string>
#include "clsString.h"
using namespace std;

class clsDate
{
private:
	short _day;
	short _month;
	short _year;
public :
	clsDate() {
		time_t t = time(0);
		tm* now = localtime(&t);
		_day = now->tm_mday;
		_month = now->tm_mon + 1;
		_year = now->tm_year + 1990;
	}
	clsDate(string sDate) {
		vector<string> vDate;
		vDate=clsString::split(sDate,"/");
		_day =stoi (vDate[0]);
		_month = stoi(vDate[1]);
		_year = stoi(vDate[2]);
	}
	clsDate(short day, short month, short year) {
		_day = day;
		_month = month;
		_year = year;
	}
	void SetDay(short day) { _day = day; }
	short GetDay() { return _day; }
	_declspec(property(get = GetDay, put = SetDay))short day;
	void SetMonth(short month) { _month = month; }
	short Getmonth() { return _month; }
	_declspec(property(get = GetMonth, put = SetMonth))short month;
	void SetYear(short Year) { _year = Year; }
	short GetYear() { return _year; }
	_declspec(property(get = GetYear, put = SetYear))short year;
	static string  GetSystemDateTimeString() {
		time_t t = time(0);
		tm* now = localtime(&t);
		short Day, Month, Year, Hour, Minute, Second;
		Year = now->tm_year + 1990;
		Month = now->tm_mon + 1;
		Day = now->tm_mday;
		Hour = now->tm_hour;
		Minute = now->tm_min;
		Second = now->tm_sec;
		return (to_string(Day) + "/" + to_string(Month) + " - " + to_string(Year) + "/" + to_string(Hour) + " : " + to_string(Minute) + " : " + to_string(Second));
			
	}
};

