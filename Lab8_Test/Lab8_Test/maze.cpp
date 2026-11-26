#include "maze.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void clearWalls(RoomPair Walls[]) {
    for (int i = 0; i < numWalls; ++i) {  // assigns myMaze array with {-1,*} coordinates

        Walls[i].one.x = -1;

        Walls[i].one.y = '*';

        Walls[i].two.x = -1;
        Walls[i].two.y = '*';
    }
}

bool goodDirection(const Room& rm, const char dr) {

    // checks chosen direction and returns true or false value
    if (dr == 'u') {  
        return (rm.y != 'a' ? true : false);
    }
    else if (dr == 'd') {
        return (rm.y != 'a' + mazeSize - 1 ? true : false);
    }
    else if (dr == 'l') {
        return (rm.x != 1 ? true : false);
    }
    else if (dr == 'r') {
        return (rm.x != mazeSize ? true : false);
    }
    else
        return false;
}



Room createAdjacent(const Room& rm, const char dr) {
    Room adjacentRm = rm;  // assigns adjacent room same coordinates as current room

    switch (dr) { // creates adjacent room coordinates
    case 'u':
        --adjacentRm.y; // moves y-axis up
        break;
    case 'd':
        ++adjacentRm.y; // moves y-axis down
        break;
    case 'l':
        --adjacentRm.x; // move x-axis left
        break;
    case 'r':
        ++adjacentRm.x; // move x-axis right
        break;
    }

    return adjacentRm; // return coordinates
}

const Room pickAdjacent(const Room& rm) {

    char randDirection;

    char Direction[] { 'u' , 'd', 'l', 'r' };   // intializes array containing directions

    do {
        randDirection = Direction[rand() % 4];
    } while (!goodDirection(rm, randDirection)); // checks if direction is valid

    return createAdjacent(rm, randDirection); // returns coordinates for new room
}

const RoomPair pickPair() {
   
    RoomPair room;

    // assingns room one random x,y coordinates
    room.one.x = rand() % mazeSize + 1;
    room.one.y = 'a' + rand() % mazeSize;

    room.two = pickAdjacent(room.one); // picks random adjacent room to room.one

    return room;  // returns the room pair
}


bool matchRoom(const Room& r1, const Room& r2) {

    if (r1.x == r2.x && r1.y == r2.y)    // checks if rooms have same coordinates
        return true;
    else
        return false;
}


bool matchPair(const RoomPair& roomPair1, const RoomPair& roomPair2) {
    bool roomsMatch = (matchRoom(roomPair1.one, roomPair2.one) && matchRoom(roomPair1.two, roomPair2.two));
    bool roomsReversedMatch = (matchRoom(roomPair1.one, roomPair2.two) && matchRoom(roomPair1.two, roomPair2.one));

    return roomsMatch || roomsReversedMatch; // checks if rooms within room pairs have same coordinates
}


bool checkMaze(const RoomPair Walls[], const RoomPair& roomPair) {

    for (int i = 0; i < numWalls; ++i) {
        if (matchPair(Walls[i], roomPair)) {    // uses match pair to check if Walls coordinates are same is roomPair
            return true;
        }
    }
    return false;
       
}


void build(RoomPair Walls[]) {

    for (int i = 0; i < numWalls; ++i) {
        RoomPair wallLocation;

       do {
        wallLocation = pickPair(); 
       } while (checkMaze(Walls, wallLocation)); // checks if Walls coordinates are the same as room coordinates

        Walls[i] = wallLocation; // assigns Walls the coordinates of wallLocation
    }
}


void printRoom(const Room& rm) {
    cout << rm.x << "," << rm.y;   // prints x and y co-rdinates of room
}


void printPair(const RoomPair& rm) { // prints our coordinates of rooms within the roomPair
  
    printRoom(rm.one);
 
    cout << "|";
  
    printRoom(rm.two);

    cout << "  ,  ";
}


void printMaze(const RoomPair Walls[]) {
    for (int i = 0; i < numWalls; ++i) {

        printPair(Walls[i]); // prints coordinates of internal walls
    }
}


const Room nextMove(const Room& currentRoom) {
    
    cout << "What direction do you want to move: [u,d,l,r] - press q to quit" << endl;
    char direction;
    cin >> direction;
    
    if (direction == 'q') {   // quits if player enters q
        cout << "quiting" << endl;  
        return { -1, '*' };
    }
    else if (!goodDirection(currentRoom, direction)) {    // determines if selected direction is invalid
        cout << "Invalid direction" << endl;
        return currentRoom;
    } else
        return createAdjacent(currentRoom, direction);    // returns coordinates of new room
}