#ifndef BucketControl_hpp
#define BucketControl_hpp
#include "Bucket.hpp"
#include "Ball.hpp"
#include <windows.h>

using namespace std;
class BucketControl{
	public:
	BucketControl(int);
	void PlaceBalls();
	void RemoveBalls();
	void SwapBalls(int,int);
	void PrintBallsReverse();
	void SwapBuckets(int,int);
	void PrintBucketsReverse();
	void CreateBucket();
	void PrintBuckets();
	void PrintMenu();
	Bucket *BucketArray[10];
	HANDLE hCon;
	enum Color { DARKBLUE = 1, DARKGREEN, DARKTEAL, DARKRED, DARKPINK, DARKYELLOW, GRAY, 
	DARKGRAY, BLUE, GREEN, TEAL, RED, PINK, YELLOW, WHITE };
	void SetColor(Color);
	private:
	int BucketCount;
	char Letters[10] = {'a','b','c','d','e','f','g','h','i','s'};

	
	
};

#endif