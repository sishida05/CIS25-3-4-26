#include "GameSession.h"
#include <iostream>
using namespace std;

// Define and initialize the static member variable in the .cpp file.
int GameSession::activeSessions = 0;

GameSession::GameSession() {
    sessionID = activeSessions + 100;
    cout << "GameSession " << sessionID << " started." << endl;
    activeSessions++; // Increment the shared counter
}
GameSession::~GameSession() {
    cout << "GameSession " << sessionID << " ended." << endl;
    activeSessions--; // Decrement the shared counter
}
int GameSession::getActiveSessions() {
    return activeSessions;
}
