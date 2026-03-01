#ifndef SPRITE_H
#define SPRITE_H
#include <QObject>
#include <QGraphicsPixmapItem>
#include "position.h"

class sprite : public QObject,public QGraphicsPixmapItem
{
    Q_OBJECT
public slots :
    void moveImage(Position p);
    void hideImage();
    void showImage();



public:
    sprite(QImage m);
private:
    QImage image;
};

#endif // SPRITE_H
