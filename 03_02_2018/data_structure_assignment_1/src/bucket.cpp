#include "Bucket.hpp"

Bucket::Bucket(char Color,int Order){
	this->Color = Color;
	this->Order = Order;	
	this->BallCount=0;
	
}
Bucket::Bucket(int Order){
	this->Order = Order;	
	this->BallCount=0;
	
}
Bucket::Bucket(){
	this->BallCount=0;
	
}