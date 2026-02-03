#ifndef TREE_HPP
#define TREE_HPP
#include "Node.hpp"
#include <iostream>
using namespace std;
class Tree{
private:
	Node* root;
	void insert(Node *&subNode, int &newData);
	void PrintLevel(Node *subNode, int level);
public:
	Tree();
	int height;
	Tree* next;
	bool DeleteNode(Node *&);
	void Insert(int);
	int Height(Node *node);
	void removeMax(int &data);
	void removeMin(int &data);
	void levelOrder();
};

#endif