#include "game.h"

Game::Game() : currentTurn(0),lastTurn(0) {
    chessboard = new Chessboard();
    selectedPiece = nullptr;
}

int Game::getCurrentTurn()
{
    return currentTurn;
}

int Game::getLastTurn()
{
    return lastTurn;
}

void Game::initializeGame()
{


}

Chessboard* Game::getChessboard()
{
    return chessboard;
}

Piece* Game::getSelectedPiece()
{
    return selectedPiece;
}

void Game::setSelectedPiece(Piece* p)
{
    selectedPiece = p;
}

void Game::playTurn(Position p ,Piece* piece)
{
    Piece* capturedPiece = chessboard->movePiece(piece,p);
    Move* m = new Move(p,piece,currentTurn,capturedPiece);
   currentTurn++;
   lastTurn++;
   movePlayed.push_back(m);

}

void Game::goBackOneTurn()
{
    Move* lastMove = movePlayed[currentTurn-1];
    Piece* lastMovedPiece = lastMove->getPiece();
    Piece* capturedPiece = lastMove->getCapturedPiece();
    Position penultimatePos  = lastMovedPiece->getStartingPosition();
    for(int i = 0;i<currentTurn-1;i++)
    {
        Move* move = movePlayed[i];
        if (move->getPiece() == lastMovedPiece)
        {
            penultimatePos = move->getPosition();
        }

    }


    chessboard->movePiece(lastMovedPiece,penultimatePos);

    if(capturedPiece != nullptr)
    {
        chessboard->freeCapturedPiece(capturedPiece);
    }







    currentTurn--;

}

void Game::goForwardOneTurn()
{
    Move* nextMove = movePlayed[currentTurn];
    Piece* nextMovedPiece = nextMove->getPiece();
    Position nextPosition = nextMove->getPosition();

    chessboard->movePiece(nextMovedPiece,nextPosition);



    currentTurn++;

}

Move* Game::getMovePlayed(int turn)
{
    return movePlayed[turn];

}

void Game::goToFirstTurn()
{
    while(currentTurn != 0)
    {
        goBackOneTurn();
    }
}

void Game::goToLastTurn()
{
    while(currentTurn!=lastTurn)
    {
        goForwardOneTurn();
    }
}

void Game::resetGame()
{
    goToFirstTurn();
    movePlayed.clear();
    currentTurn = 0;
    lastTurn = 0;

}

