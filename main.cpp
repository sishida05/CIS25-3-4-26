#include <iostream>
#include "GameSession.h"
using namespace std;

int main() {
    cout << "Initial active sessions: " << GameSession::getActiveSessions() << endl;
    GameSession s1, s2;
    cout << "Current active sessions: " << GameSession::getActiveSessions() << endl;
    {
        GameSession s3;
        cout << "Current active sessions: " << GameSession::getActiveSessions() << endl;
    } // s3 is destroyed here
    cout << "Final active sessions: " << GameSession::getActiveSessions() << endl;
    return 0;
}
