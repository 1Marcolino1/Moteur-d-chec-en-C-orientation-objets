#ifndef CHESSBOARD_H
#define CHESSBOARD_H
#include "piece.h"
#include "position.h"
#include <map>





class Chessboard
{
private:
    std::map<Position,Piece*> remainingPieces;
    std::vector<Piece*> capturedPieces;
public:
    Chessboard();
    void initializeBoard();
    void placePiece(Piece* piece,Position position);
    Piece* selectPiece(Position position);
    Piece* movePiece(Piece*,Position newPosition);
    bool isInCheck(Color color);
    bool isInCheckMate(Color color);
    bool isPositionOccupied(Position position);
    void takePiece(Piece* piece);
    void freeCapturedPiece(Piece* piece);
};

#endif // CHESSBOARD_H
