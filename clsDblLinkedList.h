#pragma once
#include<iostream>
using namespace std;
template <class T>
class clsDblLinkedList

{
protected:  float _size = 0;
public:
	class Node
	{
	
	public:
		T value;
		Node* prev;
		Node* next;

	};
	Node* head = NULL;
	void InsertAtBeginning(T value) {
		Node* new_node = new Node();
		new_node->value = value;
	new_node->next=head ;
		new_node->prev = NULL;
		if (head != NULL) {
			head->prev= new_node;
		}
		
		head = new_node;
	 _size ++;
	
	}
	void PrintList()
	{
		Node* Current = head;
		while (Current != NULL) {
			cout << Current->value << " ";
			Current = Current->next;

		}cout << endl; 
		
		
	}
	void InsertAfter(Node* current, T value) {
		Node* new_node = new Node();
		new_node->value = value;
		if (current == NULL)return;
		new_node->prev = current;
		new_node->next = current->next;
		if (current->next != NULL) {
			current->next->prev = new_node;
		}
		current->next = new_node; _size ++;
	}
	void InsertEnd(T value) {
		Node* new_node = new Node();
		new_node->value = value;
		new_node->next = NULL;
		if (head == NULL) {
			new_node->prev = NULL;
			head = new_node;
		}
		else {
			Node* Current = head;
			while (Current->next != NULL) {
				Current = Current->next;
			}
			 Current->next=new_node;
			 new_node->prev = Current;
		}_size++;
	}


	void DeleteNode(Node*& TargetNode) {
		if (head == NULL || TargetNode==NULL)return;
		if (TargetNode == head) { head = TargetNode->next; }
		if (TargetNode->next != NULL) {
			TargetNode->next->prev = TargetNode->prev;
		}
		if (TargetNode->prev != NULL) {
			TargetNode->prev->next = TargetNode->next;
		}
		delete TargetNode;
		_size--;
	}
	void DeleteFirstNode()
	{
		if (head == NULL)return;
		Node* temp = head;
		head = head->next;
		if (head != NULL) {
			head->prev = NULL;
		}
		delete temp;_size--;
	}
	void DeleteLastNode() {
		if (head == NULL)return;
		if (head->next == NULL) {
			delete head;
			head = NULL;
			return;
		}
		Node* current = head;
		while(current->next->next!=NULL){
			current = current->next;
		}
		Node* temp = current->next;
		current->next= NULL;_size--;
		delete temp;

	}
	short Size() {
	return _size;
	}
	void Clear()
	{while (_size > 0) { DeleteFirstNode(); }
	}
	void  Reverse() {
		if (head == NULL)return;
		Node* current = head;
		while (current->next != NULL) { current = current->next; }
		while (current != NULL) {
			cout << current->value << " ";
			current = current->prev;
		}

	}
	Node* Getnode(int index) {
		if (head == NULL)return NULL;
		int counter =0 ;
		Node* current = head;
		while (current != NULL && current->next!=NULL) {
			counter++;
			if (index == counter) {
				return current; }
			else { current = current->next; }
		}

	}
	bool InsertAfter(int index, T value)
	{
		Node* new_node = Getnode(index);
		if (new_node != NULL) {
			InsertAfter(new_node, value);
			return true;
		}
		else { return false; }
	}
	T GetItem(int Index)
	{

		Node* ItemNode = Getnode(Index);

		if (ItemNode == NULL)
			return NULL;
		else
			return ItemNode->value;

	}

	bool UpdateItem(int Index, T NewValue)
	{
		Node* ItemNode = Getnode(Index);

		if (ItemNode != NULL)
		{
			ItemNode->value = NewValue;
			return true;
		}
		else
			return false;

	}
};

