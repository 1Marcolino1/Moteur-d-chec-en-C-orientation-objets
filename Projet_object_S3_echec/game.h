#ifndef GAME_H
#define GAME_H

#include <string>
#include "chessboard.h"
#include "score.h"
#include "move.h"




class Game
{
private:
    std::string name;
    Chessboard* chessboard;
    int currentTurn;
    int lastTurn;
    Score score[2];
    std::vector<Move*> movePlayed;
    Piece* selectedPiece;



public:
    Game();
    void initializeGame();
    void goToTurn(int turn);
    void goToLastTurn();
    void goToFirstTurn();
    void goBackOneTurn();
    void goForwardOneTurn();
    void playTurn(Position p ,Piece* piece);
    void resetGame();
    Move* getMovePlayed(int turn);
    Score getScore(Color color);
    int getCurrentTurn();
    int getLastTurn();
    Chessboard* getChessboard();
    Piece* getSelectedPiece();
    void setSelectedPiece(Piece* p);
};

#endif // GAME_H
