buildAndRun: program run

program: Node Tree MainTree main
	g++ ./lib/Node.o ./lib/Tree.o ./lib/MainTree.o ./lib/main.o -o ./bin/program
Node:
	g++ -I "./include" -c ./src/Node.cpp -o ./lib/Node.o
Tree:
	g++ -I "./include" -c ./src/Tree.cpp -o ./lib/Tree.o
MainTree:
	g++ -I "./include" -c ./src/MainTree.cpp -o ./lib/MainTree.o
main:
	g++ -I "./include" -c ./src/main.cpp -o ./lib/main.o
run:
	./bin/program