#include <iostream>
#include "BucketControl.hpp"
using namespace std;


int main(){
	int bucketCount;
	cout<<"Bucket Count:";
	cin>>bucketCount;
	BucketControl* bucketControl = new BucketControl(bucketCount);
	bucketControl->PrintBuckets();
	bucketControl->PrintMenu();
	int choice=-1;
	
	while(choice!=7){
		cin>>choice;
		if(choice==1){
			system("CLS");
			bucketControl->PlaceBalls();
			bucketControl->PrintBuckets();
			bucketControl->PrintMenu();
		}
		else if(choice == 2){
			system("CLS");
			bucketControl->RemoveBalls();
			bucketControl->PrintBuckets();
			bucketControl->PrintMenu();
		}
		else if(choice == 3){
			int bucket_1,bucket_2;
			cout<<"Which Bucket :";
			cin>>bucket_1;
			cout<<endl;
			cout<<"Swap with which Bucket :";
			cin>>bucket_2;
			system("cls");
			bucketControl->SwapBuckets(bucket_1,bucket_2);
			bucketControl->PrintBuckets();
			bucketControl->PrintMenu();
		}
		else if(choice == 4){
			int ball_1,ball_2;
			cout<<"Which Ball :";
			cin>>ball_1;
			cout<<endl;
			cout<<"Swap with which Ball :";
			cin>>ball_2;
			system("cls");
			bucketControl->SwapBalls(ball_1,ball_2);
			bucketControl->PrintBuckets();
			bucketControl->PrintMenu();
		}
		else if(choice == 5){
			system("CLS");
			bucketControl->PrintBucketsReverse();
			bucketControl->PrintMenu();
		}
		else if(choice == 6){			
			system("CLS");
			bucketControl->PrintBallsReverse();
			bucketControl->PrintMenu();
		}
		
	}
	


	return 0;
}