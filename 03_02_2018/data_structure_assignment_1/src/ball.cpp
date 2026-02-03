#include "Ball.hpp"

Ball::Ball(char Color, char Letter){
	this->Color = Color;
	this->Letter = Letter;
}
Ball::Ball(char Letter){
	this->Letter = Letter;
}
Ball::Ball(){
	this->Letter = '-';
}