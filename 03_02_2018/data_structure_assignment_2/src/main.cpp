#include <iostream>
#include "MainTree.hpp"
#include <stdlib.h>
using namespace std;
int main(){
	MainTree *tree = new MainTree();
	tree->RandomInsert(536);
	tree->LevelOrder();
	cout << endl;
	tree->RemoveMax();
	cout << endl;
	tree->RemoveMin();
	return 0;
}