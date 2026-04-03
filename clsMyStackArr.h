#pragma once
#include<iostream>
#include "clsMyQueueArray.h"
template <class T>
class clsMyStackArr :public clsMyQueueArray <T>
{
public:
	void push(T item){clsMyQueueArray<T>::_MyItem.InsertAtEnd(item);
	}
	T top() {
		return clsMyQueueArray<T>::front();
	}
	T Bottom() {
		return clsMyQueueArray <T>::back();
	}
};

