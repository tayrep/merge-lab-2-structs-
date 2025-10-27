#include "List.h"
#include <iostream>

List::List() : head(nullptr){}

void List::push(int num)
{
	Node* pNode = new Node(num);
	if (head == nullptr)
		head = pNode;
	else {
		Node* cNode = head;
		while (cNode->next != nullptr)
			cNode = cNode->next;
		cNode->next = pNode;
	}
}

void List::addAfterNode(Node* pNode, int _data)
{
	Node* p = new Node(_data);
	p->next = pNode->next;
	pNode->next = p;
}

void List::pop()
{
	if (head == nullptr)
		return;
	else if (head->next == nullptr) {
		delete head;
		head = nullptr;
	}
	else {
		Node* cNode = head;
		while (cNode->next->next != nullptr)
			cNode = cNode->next;
		delete cNode->next;
		cNode->next = nullptr;
	}
}

List List::merge(const List& second)
{
	List mergedList = List();
	Node* cNode1 = head;
	Node* cNode2 = second.head;
	while (cNode1 != nullptr && cNode2 != nullptr) {
		if (cNode1->data <= cNode2->data || cNode2 == nullptr) {
			mergedList.push(cNode1->data);
			cNode1 = cNode1->next;
		}
		else {
			mergedList.push(cNode2->data);
			cNode2 = cNode2->next;
		}
	}

	while (cNode1 != nullptr) {
		mergedList.push(cNode1->data);
		cNode1 = cNode1->next;
	}

	while (cNode2 != nullptr) {
		mergedList.push(cNode2->data);
		cNode2 = cNode2->next;
	}

	return mergedList;
}

bool List::isEmpty()
{
	return head == nullptr;
}

void List::clear()
{
	while (!isEmpty())
		pop();
}

void List::print()
{
	Node* cNode = head;
	while (cNode != nullptr) {
		std::cout << cNode->data << " ";
		cNode = cNode->next;
	}
	std::cout << std::endl;
}

List::List(int a[], size_t size)
{
	if (size != 0) {
		for (int i = 0; i < size; i++) {
			push(a[i]);
		}
	}
}

List::~List()
{
	clear();
}

List& List::operator=(const List& other)
{
	if (this == &other)
		return *this;
	clear();
	Node* cNode = other.head;
	while (cNode != nullptr) {
		push(cNode->data);
		cNode = cNode->next;
	}
}
