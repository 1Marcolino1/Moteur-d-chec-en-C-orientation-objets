#ifndef MOVE_H
#define MOVE_H
#include "position.h"
#include "piece.h"





class Move
{
    private:
        Position position;
        Piece* piece;
        Piece* pieceCaptured;
        int turn;
    public:

        Move(Position p,Piece* piece,int t,Piece* pieceCaptured=nullptr);
        Move(const Move& m);
        int getTurn();
        int getColumn();

        Position getPosition();
        Piece* getPiece();
        Piece* getCapturedPiece();

};

#endif // MOVE_H
