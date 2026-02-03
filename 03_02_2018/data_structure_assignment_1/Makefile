run:program
	./bin/program.exe
program:ball bucket BucketControl test
	g++ ./lib/ball.o ./lib/bucket.o ./lib/bucketControl.o ./lib/test.o -o ./bin/program.exe
BucketControl:	
	g++ -I "./include" -c ./src/bucketControl.cpp -o ./lib/bucketControl.o
ball:
	g++ -I "./include" -c ./src/ball.cpp -o ./lib/ball.o
bucket:
	g++ -I "./include" -c ./src/bucket.cpp -o ./lib/bucket.o
test:
	g++ -I "./include" -c ./src/test.cpp -o ./lib/test.o
