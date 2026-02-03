#include <iostream>
#include "MainTree.hpp"
#include "Tree.hpp"
#include <stdlib.h>
#include <time.h>
#include <string>

using namespace std;
MainTree::MainTree(){
	root = NULL;
}
string MainTree::toString(int value){
	string sValue = to_string(value);
	return sValue;
}
void MainTree::Sort(int value){
	str = toString(value);
	int array[str.length()];
	char chr;
	int temp;
	for(int i = 0; i < str.length(); i++){
		chr = str[i];
		array[i] = chr - '0';
	}
	for(int k = 0; k < str.length() - 1; k++){
		for(int j = 0; j < str.length() - 1; j++){
			if(array[j] < array[j+1]){
				temp = array[j];
				array[j] = array[j+1];
				array[j+1] = temp;
			}
		}
	}
	for(int m = 0; m < str.length(); m++){
		Array[m] = array[m];
	}
}
void MainTree::insert(int value){
		Tree* newTree = new Tree();

			if(root == NULL){
				cout << "Root assigned to the first added element" << endl;
				root = newTree;
				return;
			}
			Tree* temp;
			temp = root;
			while(temp->next != NULL){
				temp = temp->next;
			}
			temp->next = newTree;
		}
		void MainTree::RandomInsert(int value){
			Sort(value);
			for(int k = 0; k < str.length(); k++){
				insert(value);
			}
			Tree* temp;
			temp = root;
			int number;
			srand(time(NULL));
			for(int i = 0; i < str.length(); i++){
				while(temp->height != Array[i]){
					number = rand() % 40 + 1;
					temp->Insert(number);
				}
				temp = temp->next;
			}
		}
		void MainTree::RemoveMax(){
			Tree* temp = root;
			int value;
			for(int i = 0; i < str.length(); i++){
				temp->removeMax(value);
				cout << value << "--";
				temp = temp->next;
			}
		}
		void MainTree::RemoveMin(){
			Tree* temp = root;
			int value;
			for(int i = 0; i < str.length(); i++){
				temp->removeMin(value);
				cout << value << "--";
				temp = temp->next;
			}
		}
		void MainTree::LevelOrder(){
			Tree* temp = root;
			for(int i = 0; i < str.length(); i++){
				temp->levelOrder();
				temp = temp->next;
			}
		}