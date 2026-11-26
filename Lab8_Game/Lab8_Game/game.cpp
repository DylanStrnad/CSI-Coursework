// Mikhail Nesterenko
// tests maze function implementation
// 3/25/2023

#include "maze.h"
#include <iostream>

using std::cout; using std::cin; using std::endl;

int main() {

    // srand(time(nullptr)); // random seed
    srand(1); // fixed seed

    RoomPair myMaze[numWalls]; // array of walls in the maze



    build(myMaze); // placing walls at random locations in the maze
    // cout << "built maze: ";  printMaze(myMaze); cout << endl;

     // end here

    Room currentMouseRm = { 1 , 'a' };
    Room  endPosition = { mazeSize, 'a' + mazeSize - 1 };

    char showWalls;
    cout << "Show walls? [y/n]" << endl;
    cin >> showWalls;

    if (showWalls == 'y') {

        printMaze(myMaze); cout << endl;

        while (!matchRoom(currentMouseRm, endPosition)) {
            Room nextRm = nextMove(currentMouseRm);

            RoomPair Movement; Movement.one = currentMouseRm; Movement.two = nextRm;

            if (checkMaze(myMaze, Movement)) {
                printRoom(currentMouseRm); cout << endl;
                cout << "Wall" << endl;

            }
            else {
                currentMouseRm = nextRm;
                cout << "Current Room:"; printRoom(currentMouseRm); cout << endl;
            }



        }

        cout << "you win !!!";

    }
}




