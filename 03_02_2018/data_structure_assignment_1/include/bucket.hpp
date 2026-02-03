#ifndef Bucket_hpp
#define Bucket_hpp
#include <string>
#include "Ball.hpp"
class Bucket{
	public:
	Bucket(char,int);
	Bucket(int);
	Bucket();
	char Color;
	int Order;
	int BallCount;
	Ball * ball;
};

#endif