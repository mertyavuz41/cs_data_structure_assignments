#include "BucketControl.hpp"
#include <windows.h>
#include <iostream>
using namespace std;

BucketControl::BucketControl(int BucketCount){
	this->BucketCount = BucketCount;
	CreateBucket();
	
}

void BucketControl::PlaceBalls(){
	for(int i = 0;i<BucketCount;i++){
		Ball * ball = new Ball(Letters[i]);
		BucketArray[i]->ball = ball;
		BucketArray[i]->BallCount=1;
	}
}

void BucketControl::RemoveBalls(){
	for(int i = 0;i<BucketCount;i++){
		BucketArray[i]->ball->Letter = '-';
		BucketArray[i]->BallCount = 0;
	}
}

void BucketControl::SwapBalls(int bucket_1, int bucket_2){
	Ball* temp = BucketArray[bucket_1]->ball;
	BucketArray[bucket_1]->ball = BucketArray[bucket_2]->ball;
	BucketArray[bucket_2]->ball = temp;
	
}

void BucketControl::SwapBuckets(int bucket_1, int bucket_2){
	//cout<<BucketArray[bucket_1]<<"--"<<BucketArray[bucket_2]<<endl;
	Bucket* temp = BucketArray[bucket_1];
	BucketArray[bucket_1]=BucketArray[bucket_2];
	BucketArray[bucket_2]=temp;
	//cout<<BucketArray[bucket_1]<<"--"<<temp;
}

void BucketControl::PrintBucketsReverse(){
	for(int i = BucketCount-1;i>=0;i--)
	{
		SetColor(Color(i+1));
		for(int y =0;y<10;y++){ //row count
			if(y == 0) cout<<i<<"."<<" Bucket";
			if(y == 8) cout<<"Bucket address: "<<BucketArray[i];
			if(y == 9){
				if(BucketArray[i]->BallCount == 1) cout<<"Ball address: "<< &BucketArray[i]->ball;
				else cout<<"Ball address: "<<"NULL";
			}
			for(int x = 0;x<7;x++){ //column count
				if(y == 1 && x == 2){
					cout<<".";
					continue;
				} 
				if(y == 1 && x == 3){
					cout<<"|";
					continue;
				}
				if(y == 1 && x == 4){
					cout<<".";
					continue;
				}
				if(y == 2 && x == 1){ 
				cout<<".";
				continue;
				}
				if(y == 2 && x == 5){ 
				cout<<".";
				continue;
				}
				if(y == 3 && x == 0) {
					cout<<".";
					continue;
				}
				if(y == 3 && x == 6) {
					cout<<".";
					continue;
				}
				if((y == 4 || y==6 || y == 5) && (x == 0 || x == 6)){
					cout<<"#";
					continue;
				}
				if(y == 5 && x == 3) {
					if(BucketArray[i]->BallCount == 0)
					cout<<"-";
					else cout<<BucketArray[i]->ball->Letter;
					continue;
				}
				if(y == 7){
					cout<<"#######";
					break;
				}
				cout<<" ";
			}
			cout<<endl;
		}
	}
}

void BucketControl::PrintBallsReverse(){
	Ball reverseBall[BucketCount];
	for(int i = 0;i<BucketCount;i++){
		reverseBall[i]=*BucketArray[(BucketCount-1)-i]->ball;
	}
	for(int i = 0;i<BucketCount;i++)
	{
		SetColor(Color(i+1));
		for(int y =0;y<10;y++){ //row count
			if(y == 0) cout<<i<<"."<<" Bucket";
			if(y == 8) cout<<"Bucket address: "<<BucketArray[i];
			if(y == 9){
				if(BucketArray[i]->BallCount == 1) cout<<"Ball address: "<< &BucketArray[i]->ball;
				else cout<<"Ball address: "<<"NULL";
			}
			for(int x = 0;x<7;x++){ //column count
				if(y == 1 && x == 2){
					cout<<".";
					continue;
				} 
				if(y == 1 && x == 3){
					cout<<"|";
					continue;
				}
				if(y == 1 && x == 4){
					cout<<".";
					continue;
				}
				if(y == 2 && x == 1){ 
				cout<<".";
				continue;
				}
				if(y == 2 && x == 5){ 
				cout<<".";
				continue;
				}
				if(y == 3 && x == 0) {
					cout<<".";
					continue;
				}
				if(y == 3 && x == 6) {
					cout<<".";
					continue;
				}
				if((y == 4 || y==6 || y == 5) && (x == 0 || x == 6)){
					cout<<"#";
					continue;
				}
				if(y == 5 && x == 3) {
					if(BucketArray[i]->BallCount == 0)
					cout<<"-";
					else cout<<reverseBall[i].Letter;
					continue;
				}
				if(y == 7){
					cout<<"#######";
					break;
				}
				cout<<" ";
			}
			cout<<endl;
		}
	}
	
}

void BucketControl::CreateBucket(){
	for(int i=0;i<BucketCount;i++){
	Bucket* bucket = new Bucket(i);
	BucketArray[i] = bucket;
	}/*
	cout<<"-----"<<endl;
	Bucket* temp = BucketArray[0];
	BucketArray[0]=BucketArray[1];
	BucketArray[1]=temp;
	for(int i=0;i<BucketCount;i++){
		cout<<BucketArray[i]<<endl;
	}*/
	
}

void BucketControl::PrintBuckets(){
	
	for(int i = 0;i<BucketCount;i++)
	{
		
		
		
		for(int y =0;y<10;y++){ //row count
			SetColor(WHITE);
			if(y == 0) cout<<i<<"."<<" Bucket";
			SetColor(Color(i+1));
			if(y == 8) cout<<"Bucket address: "<<BucketArray[i];
			if(y == 9){
				if(BucketArray[i]->BallCount == 1){
					cout<<"Ball address: "<< BucketArray[i]->ball;
				} 
				else cout<<"Ball address: "<<"NULL";
			}
			for(int x = 0;x<7;x++){ //column count
				if(y == 1 && x == 2){
					cout<<".";
					continue;
				} 
				if(y == 1 && x == 3){
					cout<<"|";
					continue;
				}
				if(y == 1 && x == 4){
					cout<<".";
					continue;
				}
				if(y == 2 && x == 1){ 
				cout<<".";
				continue;
				}
				if(y == 2 && x == 5){ 
				cout<<".";
				continue;
				}
				if(y == 3 && x == 0) {
					cout<<".";
					continue;
				}
				if(y == 3 && x == 6) {
					cout<<".";
					continue;
				}
				if((y == 4 || y==6 || y == 5) && (x == 0 || x == 6)){
					cout<<"#";
					continue;
				}
				if(y == 5 && x == 3) {
					if(BucketArray[i]->BallCount == 0)
					cout<<"-";
					else cout<<BucketArray[i]->ball->Letter;
					continue;
				}
				if(y == 7){
					cout<<"#######";
					break;
				}
				cout<<" ";
			}
			cout<<endl;
		}
	}
}

void BucketControl::SetColor(Color c){
        //if(hCon == NULL)
                hCon = GetStdHandle(STD_OUTPUT_HANDLE);
        SetConsoleTextAttribute(hCon, c);
}

void BucketControl::PrintMenu(){
	SetColor(WHITE);
	cout<<endl;
	cout<<"["<<"1"<<"]"<<" Place Balls"<<endl;
	cout<<"["<<"2"<<"]"<<" Remove Balls"<<endl;
	cout<<"["<<"3"<<"]"<<" Swap Bucket"<<endl;
	cout<<"["<<"4"<<"]"<<" Swap Ball"<<endl;
	cout<<"["<<"5"<<"]"<<" Place Buckets Reverse"<<endl;
	cout<<"["<<"6"<<"]"<<" Place Balls Reverse"<<endl;
	cout<<"["<<"7"<<"]"<<" Exit"<<endl;
	cout<<">>";
}