#include "move.h"

Move::Move(Position p,Piece* piece,int t,Piece* pieceCaptured) : position(p),piece(piece),pieceCaptured(pieceCaptured),turn(t) {

}

Move::Move(const Move& m) : position(m.position),piece(m.piece),turn(m.turn)
{

}
int Move::getTurn()
{
    return turn;
}

Piece* Move::getPiece()
{
    return piece;
}

Piece* Move::getCapturedPiece()
{
    return pieceCaptured;
}

Position Move::getPosition()
{
     return position;
}
