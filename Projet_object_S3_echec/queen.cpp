#include "queen.h"

Queen::Queen(Position pos,std::string name,Color color) : Piece(pos,name,color)
{

}

    std::vector<Position>  Queen::calculateValidPositions(std::map<Position,Piece*> piecesOnBoard)
    {
        std::vector<Position> positions = {};
        int r = Piece::getPosition().getRow();
        int c = Piece::getPosition().getColumn();

        bool blocked = false;

        for(int i = 1;i<8;i++)
        {
            if(blocked)
            {
                break;
            }
            if(r + i < 8 && c + i < 8)
            {
                Position* p = new Position(r+i,c+i);

                if(piecesOnBoard.find(*p) != piecesOnBoard.end())
                {
                    blocked = true;
                }

                if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
                {
                    positions.push_back(*p);
                }
            }
        }

        blocked = false;
        for(int i = 1;i<8;i++)
        {
            if(blocked)
            {
                break;
            }
            if(r - i >= 0 && c - i >= 0)
            {
                Position* p = new Position(r-i,c-i);
                if(piecesOnBoard.find(*p) != piecesOnBoard.end())
                {
                    blocked = true;
                }


                if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
                {
                    positions.push_back(*p);
                }
            }
        }

        blocked = false;
        for(int i = 1;i< 8;i++)
        {

            if(blocked)
            {
                break;
            }

            if(r + i < 8 && c - i >= 0)
            {

                Position* p = new Position(r+i,c-i);


                if(piecesOnBoard.find(*p) != piecesOnBoard.end())
                {
                    blocked = true;
                }

                if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
                {
                    positions.push_back(*p);
                }

            }


        }

        blocked = false;
        for(int i = 1;i<8;i++)
        {
            if(blocked)
            {
                break;
            }

            if(r - i >= 0 && c + i < 8)
            {
                Position* p = new Position(r-i,c+i);



                if(piecesOnBoard.find(*p) != piecesOnBoard.end())
                {
                    blocked = true;
                }

                if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
                {
                    positions.push_back(*p);
                }
            }
        }

        blocked = false;
        for(int i = 1;i<8;i++)
        {
            if(blocked)
            {
                break;
            }
            if(r + i < 8)
            {
                Position* p = new Position(r+i,c);

                if(piecesOnBoard.find(*p) != piecesOnBoard.end())
                {
                    blocked = true;
                }

                if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
                {
                    positions.push_back(*p);
                }
            }
        }

        blocked = false;
        for(int i = 1;i<8;i++)
        {
            if(blocked)
            {
                break;
            }
            if(r - i >= 0)
            {
                Position* p = new Position(r-i,c);
                if(piecesOnBoard.find(*p) != piecesOnBoard.end())
                {
                    blocked = true;
                }


                if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
                {
                    positions.push_back(*p);
                }
            }
        }

        blocked = false;
        for(int i = 1;i< 8;i++)
        {

            if(blocked)
            {
                break;
            }

            if(c - i >= 0)
            {

                Position* p = new Position(r,c-i);


                if(piecesOnBoard.find(*p) != piecesOnBoard.end())
                {
                    blocked = true;
                }

                if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
                {
                    positions.push_back(*p);
                }

            }


        }

        blocked = false;
        for(int i = 1;i<8;i++)
        {
            if(blocked)
            {
                break;
            }

            if(c + i < 8)
            {
                Position* p = new Position(r,c+i);



                if(piecesOnBoard.find(*p) != piecesOnBoard.end())
                {
                    blocked = true;
                }

                if(piecesOnBoard.find(*p) == piecesOnBoard.end() || piecesOnBoard[*p]->getColor() != getColor() )
                {
                    positions.push_back(*p);
                }
            }
        }



        return positions;

    }




