#ifndef LINKED_LIST_H
#define LINKED_LIST_H
#include <iostream>
#include <string>

typedef std::string ItemType;

struct Node {
	ItemType Value;
	Node* next;
};


class LinkedList 
{
private:
	Node* head;

public:
	//Construtor
	LinkedList(int v = 0, Node* n = nullptr) {
		head->Value = v; 
		head->next = n;
	};
	//Copy-Constructor
	LinkedList(const LinkedList& rhs ) {

	}; 
	//Destructor
	~LinkedList() {};
	//Assignment Operator



};

#endif // !LINKED_LIST_H