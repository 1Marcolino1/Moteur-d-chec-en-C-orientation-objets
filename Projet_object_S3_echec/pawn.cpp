#include "pawn.h"



Pawn::Pawn(Position pos,std::string name,int num,Color color) : Piece(pos,name,color),number(num)
{

}



    std::vector<Position>  Pawn::calculateValidPositions(std::map<Position,Piece*> piecesOnBoard)
    {
        int r = Piece::getPosition().getRow();
        int c = Piece::getPosition().getColumn();
        std::vector<Position> positions = {};

        int side;

        if(getColor() == WHITE)
        {
            side = 1;
        }
        else
        {
            side = -1;
        }



        Position* p1 =new Position(r - 1*side,c+1*side);
        if(piecesOnBoard.find(*p1) != piecesOnBoard.end() && piecesOnBoard[*p1]->getColor() != getColor() )
        {
            positions.push_back(*p1);
        }

        Position* p2 =new Position(r - 1*side,c-1*side);
        if(piecesOnBoard.find(*p2) != piecesOnBoard.end() && piecesOnBoard[*p2]->getColor() != getColor() )
        {
            positions.push_back(*p2);
        }



        Position* p = new Position(r-1*side,c);
        if(piecesOnBoard.find(*p) == piecesOnBoard.end())
        {
            positions.push_back(*p);
            if (Piece::getStartingPosition() == Piece::getPosition())
            {
                Position* p = new Position(r-2*side,c);
                if(piecesOnBoard.find(*p) == piecesOnBoard.end())
                {
                    positions.push_back(*p);
                }

            }
        }




        return positions;
    }

 int Pawn::getNumber()
    {
        return number;
    }


