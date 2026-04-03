#pragma once
#include <iostream>
using namespace std;
template <class T>

class clsDynamicArray
{
protected:
	int _size;
public:
	T* OriginalArray;
	T* TempArray;
	T* ReverseArray;
	clsDynamicArray(int size = 0) {
		if (size < 0)size = 0;
		_size = size;
		OriginalArray=new T[_size];
	}
	int size() { return _size; }
	bool IsEmpty() { return _size == 0 ? true : false; }
	
	void printList() {
		for (int i = 0;i < _size;i++) {
			cout << OriginalArray[i] << " - ";
		}
		cout << endl;
	}
	~clsDynamicArray()
	{

		delete[]  OriginalArray;

	}
	void Resize(int new_size = 0) {
		if (new_size < 0)new_size = 0;
		
		TempArray = new T[new_size];
	
		if (new_size < _size) {  _size=new_size; }
		for (int i = 0;i < _size;i++) {
			TempArray[i] = OriginalArray[i];
		}
		delete[]OriginalArray;
		
		
		OriginalArray = TempArray;
		_size = new_size;
	}
	bool SetItem(int index, T value) {
		if (index > _size || index < 0)return false;
		OriginalArray[index] = value;
		return true;
	}
	
	void PrintList()
	{
		for (int i = 0;i < _size;i++) {
			cout << OriginalArray[i] << " ";
		}cout << "\n";
	}
	T GetItem(int index) { return OriginalArray[index]; }
	void Reverse() {
		ReverseArray =new T[_size];
		for (int i = _size-1;i >=0 ;i--) {
			ReverseArray[i] = OriginalArray[i];
		}
		delete[]OriginalArray;
		OriginalArray = ReverseArray;


	}
	void clear() {
		_size = 0;
		TempArray = new T[0];
		delete[]OriginalArray;
		OriginalArray = TempArray;
		
	}
	bool  DeleteItemAt(int index) {
		T* tempArr = new T[_size-1];
		if (index >= _size || index < 0) {
			return false;
		}
		for (int i = 0 ,j=0;i < _size;i++) {
			if (i != index) {
				tempArr[j++] = OriginalArray[i];
			}
			
		}
		delete[]OriginalArray;
		OriginalArray = tempArr;
		_size--;
		return true;
	}
	void DeleteFirstItem() {
		DeleteItem(0);
	}
	void DeleteLastItem() { DeleteItem(_size - 1); }
	int Find(T value) {
		for (int i = 0;i < _size;i++) {
			if (OriginalArray[i] == value) {
				return OriginalArray[i];
				break;
			}
		}
		return -1;
	}
	bool DeleteItem(T value) {
		int index = Find(value);
		if (index != -1) {
			DeleteItem(index);
			return true;
		}
		else { return false; }
	}
	bool InsertAt(int index, T value) {
		if (index > _size || index < 0)return false;
		_size++;
		T* NewArr = new T[_size];
		NewArr[index] = value;
		for (int i = 0;i < index;i++) {
			NewArr[i] = OriginalArray[i];
		}
		for (int i = index;i < _size;i++) {
			NewArr[i+1] = OriginalArray[i];
		}
		delete[]OriginalArray;
		OriginalArray=NewArr;
		return true;
	}

	bool InsertAtBeginning(T value) { return InsertAt(0, value); }
	bool  InsertBefore(int index, T value) { return InsertAt(index - 1, value); }
	bool   InsertAfter(int index, T value) {return InsertAt(index + 1, value); }
	bool InsertAtEnd(T value)
	{

		return InsertAt(size()-1, value);

	}
};