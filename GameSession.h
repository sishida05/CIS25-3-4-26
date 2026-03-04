#ifndef GAMESESSION_H
#define GAMESESSION_H

class GameSession {
private:
    static int activeSessions; // Static member variable
    int sessionID;

    public:
    GameSession();
    ~GameSession();
    static int getActiveSessions(); // Static member function
};
#endif
