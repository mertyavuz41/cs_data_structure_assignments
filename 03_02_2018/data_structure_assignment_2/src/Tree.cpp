#include <iostream>
#include "Tree.hpp"
#include "Node.hpp"
using namespace std;
Tree::Tree(){
	root = NULL;
	next = NULL;
	height = -1;
}
void Tree::Insert(int newData){
	insert(root, newData);
	height = Height(root);
}
void Tree::insert(Node *&subNode, int &newData){
	if(subNode == NULL) subNode = new Node(newData);
	else if(newData < subNode->data)
		insert(subNode->left, newData);
	else if(newData > subNode->data)
		insert(subNode->right, newData);
	else return; // Same element exists.
}
int Tree::Height(Node *subNode){
	if(subNode == NULL) return -1; // If there is no node, height is meaningless. -1 is given for code operation.
	return 1 + max(Height(subNode->left), Height(subNode->right));
}
void Tree::removeMin(int &data){
	Node *remove = root;
	if(remove == NULL){
		cout << "This tree is empty\n" << endl;
		return;
	}else{
		while(remove->left != NULL){
			remove = remove->left;
		}
		data = remove->data;
		DeleteNode(remove);
	}
}
void Tree::removeMax(int &data){
	Node *remove = root;
	if(remove == NULL){
		cout << "This tree is empty\n" << endl;
		return;
	}else{
		while(remove->right != NULL){
			remove = remove->right;
		}
		data = remove->data;
		DeleteNode(remove);
	}
}
void Tree::levelOrder(){
	int h = Height(root);
	for(int level = 0; level <= h; level++)
		PrintLevel(root, level);
	cout << "//";
}
void Tree::PrintLevel(Node *subNode, int level){
	if(subNode == NULL) return;
	if(level == 0) cout << subNode->data << " ";
	else{
		PrintLevel(subNode->left, level - 1);
		PrintLevel(subNode->right, level - 1);
	}
}
bool Tree::DeleteNode(Node *&subNode){
	Node *deleteNode = subNode;
	if(subNode->right == NULL) subNode = subNode->left;
	else if(subNode->left == NULL) subNode = subNode->right;
	else{
		deleteNode = subNode->left;
		Node *parentNode = subNode;
		while(deleteNode->right != NULL){
			parentNode = deleteNode;
			deleteNode = deleteNode->right;
		}
		subNode->data = deleteNode->data;
		if(parentNode == subNode) subNode->left = deleteNode->left;
		else parentNode->right = deleteNode->left;
	}
	delete deleteNode;
	return true;
}

