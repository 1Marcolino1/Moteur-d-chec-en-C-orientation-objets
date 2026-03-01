#include "chessboard.h"
#include "pawn.h"
#include "qdebug.h"
#include "rook.h"
#include "bishop.h"
#include "knight.h"
#include "king.h"
#include "queen.h"
#include <vector>
#include <bits/stdc++.h>
Chessboard::Chessboard() {
    remainingPieces = {};
    initializeBoard();

}


Piece* Chessboard::selectPiece(Position p)
{
    Piece* piece = nullptr;
    if (remainingPieces.find(p) != remainingPieces.end())
    {
        piece = remainingPieces[p];
        std::vector<Position> validPositions = piece->calculateValidPositions(remainingPieces);
        piece->setValidPositions(validPositions);

    }


    return piece;
};

Piece* Chessboard::movePiece(Piece* piece,Position newPosition)
{
    Piece* capturedPiece = nullptr;
    remainingPieces.erase(piece->getPosition());
    if(remainingPieces.find(newPosition) != remainingPieces.end())
    {
        capturedPiece = remainingPieces[newPosition];
        capturedPieces.push_back(capturedPiece);
        emit capturedPiece->pieceCaptured();

    }
    piece->setPosition(newPosition);
    remainingPieces[newPosition] = piece;

    return capturedPiece;




};

void Chessboard::freeCapturedPiece(Piece* piece)
{
    remainingPieces[piece->getPosition()] = piece;
    qDebug()<<std::to_string(piece->getPosition().getColumn()) + std::to_string(piece->getPosition().getRow());
    capturedPieces.erase(std::remove(capturedPieces.begin(), capturedPieces.end(), piece));
    emit piece->pieceFreed();


}

bool Chessboard::isPositionOccupied(Position position)
{
    return (remainingPieces.find(position) != remainingPieces.end());
}


void Chessboard::initializeBoard()
{
    for(int i = 0;i<8;i++)
    {
        Position* b_pos = new Position(1,i);
        Pawn* b_pawn = new Pawn(*b_pos,"Pawn",i,BLACK);
        remainingPieces[*b_pos] = b_pawn;

        Position* w_pos = new Position(6,i);
        Pawn* w_pawn = new Pawn(*w_pos,"Pawn",i,WHITE);
        remainingPieces[*w_pos] = w_pawn;
    }

    for(int i = 0;i<2;i++)
    {
        Side side;
        if(i == 0) { side =QUEEN;} else { side = KING;};

        Position* br_pos = new Position(0,i*7);
        Rook* b_rook = new Rook(*br_pos,"Rook",side,BLACK);
        remainingPieces[*br_pos] = b_rook;


        Position* wr_pos = new Position(7,i*7);
        Rook* w_rook = new Rook(*wr_pos,"Rook",side,WHITE);
        remainingPieces[*wr_pos] = w_rook;


        Position* bb_pos = new Position(0,i*3 + 2);
        Bishop* b_bishop = new Bishop(*bb_pos,"Bishop",side,BLACK);
        remainingPieces[*bb_pos] = b_bishop;


        Position* wb_pos = new Position(7,i*3 + 2);
        Bishop* w_bishop = new Bishop(*wb_pos,"Bishop",side,WHITE);
        remainingPieces[*wb_pos] = w_bishop;

        Position* bk_pos = new Position(0,i*5 + 1);
        Knight* b_knight = new Knight(*bk_pos,"Knight",side,BLACK);
        remainingPieces[*bk_pos] = b_knight;


        Position* wk_pos = new Position(7,i*5 + 1);
        Knight* w_knight = new Knight(*wk_pos,"Knight",side,WHITE);
        remainingPieces[*wk_pos] = w_knight;

    }

    Position* bq_pos = new Position(0,3);
    Queen* b_queen = new Queen(*bq_pos,"Queen",BLACK);
    remainingPieces[*bq_pos] = b_queen;

    Position* wq_pos = new Position(7,3);
    Queen* w_queen = new Queen(*wq_pos,"Queen",WHITE);
    remainingPieces[*wq_pos] = w_queen;

    Position* bking_pos = new Position(0,4);
    King* b_king = new King(*bking_pos,"King",BLACK);
    remainingPieces[*bking_pos] = b_king;

    Position* wking_pos = new Position(7,4);
    King* w_king = new King(*wking_pos,"King",WHITE);
    remainingPieces[*wking_pos] = w_king;



    for(int i = 0;i<8;i++)
    {
        Position* b_pos = new Position(1,i);
        remainingPieces[*b_pos]->setValidPositions(remainingPieces[*b_pos]->calculateValidPositions(remainingPieces));

        Position* w_pos = new Position(6,i);
        remainingPieces[*w_pos]->setValidPositions(remainingPieces[*w_pos]->calculateValidPositions(remainingPieces));
    }

    for(int i = 0;i<2;i++)
    {

        Position* br_pos = new Position(0,i*7);
        remainingPieces[*br_pos]->setValidPositions(remainingPieces[*br_pos]->calculateValidPositions(remainingPieces));


        Position* wr_pos = new Position(7,i*7);
        remainingPieces[*wr_pos]->setValidPositions(remainingPieces[*wr_pos]->calculateValidPositions(remainingPieces));

        Position* bb_pos = new Position(0,i*3 + 2);
        remainingPieces[*bb_pos]->setValidPositions(remainingPieces[*bb_pos]->calculateValidPositions(remainingPieces));


        Position* wb_pos = new Position(7,i*3 + 2);
        remainingPieces[*wb_pos]->setValidPositions(remainingPieces[*wb_pos]->calculateValidPositions(remainingPieces));

        Position* bk_pos = new Position(0,i*5 + 1);
        remainingPieces[*bk_pos]->setValidPositions(remainingPieces[*bk_pos]->calculateValidPositions(remainingPieces));


        Position* wk_pos = new Position(7,i*5 + 1);
        remainingPieces[*wk_pos]->setValidPositions(remainingPieces[*wk_pos]->calculateValidPositions(remainingPieces));
    }



}
