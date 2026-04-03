#pragma once
#include <iostream>
#include "clsDynamicArray.h"
template <class T>
class clsMyQueueArray 
{
protected:
	clsDynamicArray <T>_MyItem;
public:
	void push (T item){ _MyItem.InsertAtEnd(item); }
	void pop() { _MyItem.DeleteFirstItem(); }
	void print() { _MyItem.PrintList(); }
	int size() { return _MyItem.size(); }
	bool IsEmpty()
	{
		return _MyItem.IsEmpty();
	}
	T front() { return _MyItem.GetItem(0); }
	T back() { return _MyItem.GetItem(size()-1); }
	T GetItem(int index) {
		return _MyItem.GetItem(index);
	}
	void Reverse() { _MyItem.Reverse(); }
	void UpdateItem(int index, T value) {
		_MyItem.SetItem(index, value);
	}
	void InsertAfter(int Index, T NewValue)
	{
		_MyItem.InsertAfter(Index, NewValue);
	}


	void InsertAtFront(T Value)
	{
		_MyItem.InsertAtBeginning(Value);
	}
	void InsertAtBack(T Value)
	{
		_MyItem.InsertAtEnd(Value);
	}
	void Clear()
	{
		_MyItem.Clear();
	}

};

