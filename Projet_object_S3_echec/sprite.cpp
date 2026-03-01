#include "sprite.h"

sprite::sprite(QImage m) : QGraphicsPixmapItem(QPixmap::fromImage(m)),image(m) {

}

 void sprite::moveImage(Position p)
{
    QGraphicsPixmapItem::setPos(p.getColumn()*50,p.getRow()*50);
}

void sprite::hideImage()
{
    hide();
}


void sprite::showImage()
{
    show();
}
