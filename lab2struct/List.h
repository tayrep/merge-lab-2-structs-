#pragma once
class List {
	struct Node {
		int data;
		Node* next;

		Node(int _data) : data(_data), next(nullptr) {}
	};

	Node* head;

public:
	List();
	List(int a[], size_t size);
	~List();
	List& operator=(const List& other);

	void push(int num);
	void addAfterNode(Node* pNode, int _data);
	void pop();

	List merge(const List& second);

	bool isEmpty();
	void clear();

	void print();
};