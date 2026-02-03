#include <iostream>
using namespace std;
Dugum::Dugum(int veri){
	this->veri=veri;
	sol=NULL;
	sag=NULL;
}
#include "Node.hpp"
#include <iostream>
using namespace std;
Node::Node(int data){
	this->data = data;
	left = NULL;
	right = NULL;
}