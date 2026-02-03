#ifndef MAINTREE_HPP
#define MAINTREE_HPP
#include "Tree.hpp"
#include <iostream>
using namespace std;
class MainTree{
public:
	Tree *root;
	MainTree();
	void RandomInsert(int);
	void LevelOrder();
	void RemoveMax();
	void RemoveMin();
	void Sort(int);
	int Array[3];

	string str;
	void insert(int);
	string toString(int);
};
#endif