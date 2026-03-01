#include "mainwindow.h"
#include "qboxlayout.h"
#include "qgraphicsscene.h"
#include "qobject.h"
#include "ui_mainwindow.h"
#include "sprite.h"
#include <QMessageBox>
#include <QFileDialog>
#include <QLineEdit>
#include "CustomFilterModel.h"


QVector<square*> create_board(QGraphicsScene* scene)
{
    QVector<square*> vec;
    QColor beige = QColor::fromRgb(217,187,155);
    QColor brown = QColor::fromRgb(139,69,19);
    QPen black_col(brown);
    QPen white_col(beige);
    QBrush b_fillColor(brown);
    QBrush w_fillColor(beige);
    black_col.setWidth(2);
    white_col.setWidth(2);
    for(int i = 0;i<8;i++)
    {
        for(int j = 0;j<8;j++)
        {
            if ((i + j) % 2 == 0)
            {
                Position* p = new Position(j,i);
                square* s = new square(50*i,50*j,49,49,b_fillColor,black_col,*p);
                scene->addItem(s);
                vec.push_back(s);

            }
            else
            {
                Position* p = new Position(j,i);
                square* s = new square(50*i,50*j,49,49,w_fillColor,white_col,*p);
                scene->addItem(s);
                vec.push_back(s);


            }

        }

    }
    return vec;


}


void MainWindow::initialize_piece_sprites(QGraphicsScene* scene)
{
    QImage black_rook("../../images/black_rook.png");
    QImage black_pawn("../../images/black_pawn.png");
    QImage black_bishop("../../images/black_bishop.png");
    QImage black_knight("../../images/black_knight.png");
    QImage black_king("../../images/black_king.png");
    QImage black_queen("../../images/black_queen.png");

    QImage white_rook("../../images/white_rook.png");
    QImage white_pawn("../../images/white_pawn.png");
    QImage white_bishop("../../images/white_bishop.png");
    QImage white_knight("../../images/white_knight.png");
    QImage white_king("../../images/white_king.png");
    QImage white_queen("../../images/white_queen.png");

        for(int i = 0;i<8;i++)
        {
            Position* b_pos = new Position(1,i);
            QImage black_pawn_im = black_pawn.scaled(50,50,Qt::KeepAspectRatio);
            sprite* bp = new sprite(black_pawn_im);
            bp->setPos(i*50,50);
            scene->addItem(bp);
            connect(game->getChessboard()->selectPiece(*b_pos), &Piece::positionChanged, bp, &sprite::moveImage);
            connect(game->getChessboard()->selectPiece(*b_pos), &Piece::pieceCaptured, bp, &sprite::hideImage);
            connect(game->getChessboard()->selectPiece(*b_pos), &Piece::pieceFreed, bp, &sprite::showImage);

            Position* w_pos = new Position(6,i);
            QImage white_pawn_im = white_pawn.scaled(50,50,Qt::KeepAspectRatio);
            sprite* wp = new sprite(white_pawn_im);
            wp->setPos(i*50,300);
            scene->addItem(wp);
            connect(game->getChessboard()->selectPiece(*w_pos), &Piece::positionChanged, wp, &sprite::moveImage);
            connect(game->getChessboard()->selectPiece(*w_pos), &Piece::pieceCaptured, wp, &sprite::hideImage);
            connect(game->getChessboard()->selectPiece(*w_pos), &Piece::pieceFreed, wp, &sprite::showImage);



        }


    for(int i = 0;i<2;i++)
    {
        Position* br_pos = new Position(0,i*7);
        QImage br = black_rook.scaled(50, 50, Qt::KeepAspectRatio);
        sprite* brpix = new sprite(br);
        brpix->setPos(350*i,0);
        scene->addItem(brpix);
        connect(game->getChessboard()->selectPiece(*br_pos), &Piece::positionChanged, brpix, &sprite::moveImage);
        connect(game->getChessboard()->selectPiece(*br_pos), &Piece::pieceCaptured, brpix, &sprite::hideImage);
        connect(game->getChessboard()->selectPiece(*br_pos), &Piece::pieceFreed, brpix, &sprite::showImage);


        Position* bb_pos = new Position(0,i*3 + 2);
        QImage bb = black_bishop.scaled(50, 50, Qt::KeepAspectRatio);
        sprite* bbpix = new sprite(bb);
        bbpix->setPos(100 + 150*i,0);
        scene->addItem(bbpix);
        connect(game->getChessboard()->selectPiece(*bb_pos), &Piece::positionChanged, bbpix, &sprite::moveImage);
        connect(game->getChessboard()->selectPiece(*bb_pos), &Piece::pieceCaptured, bbpix, &sprite::hideImage);
        connect(game->getChessboard()->selectPiece(*bb_pos), &Piece::pieceFreed, bbpix, &sprite::showImage);


        Position* bk_pos = new Position(0,i*5 + 1);
        QImage bk = black_knight.scaled(50, 50, Qt::KeepAspectRatio);
        sprite* bkpix = new sprite(bk);
        bkpix->setPos(50 + 250*i,0);
        scene->addItem(bkpix);
        connect(game->getChessboard()->selectPiece(*bk_pos), &Piece::positionChanged, bkpix, &sprite::moveImage);
        connect(game->getChessboard()->selectPiece(*bk_pos), &Piece::pieceCaptured, bkpix, &sprite::hideImage);
        connect(game->getChessboard()->selectPiece(*bk_pos), &Piece::pieceFreed, bkpix, &sprite::showImage);




        Position* wr_pos = new Position(7,i*7);
        QImage wr = white_rook.scaled(50, 50, Qt::KeepAspectRatio);
        sprite* wrpix = new sprite(wr);
        wrpix->setPos(350*i,350);
        scene->addItem(wrpix);
         connect(game->getChessboard()->selectPiece(*wr_pos), &Piece::positionChanged, wrpix, &sprite::moveImage);
        connect(game->getChessboard()->selectPiece(*wr_pos), &Piece::pieceCaptured, wrpix, &sprite::hideImage);
         connect(game->getChessboard()->selectPiece(*wr_pos), &Piece::pieceFreed, wrpix, &sprite::showImage);




        Position* wb_pos = new Position(7,i*3 + 2);
        QImage wb = white_bishop.scaled(50, 50, Qt::KeepAspectRatio);
        sprite* wbpix = new sprite(wb);
        wbpix->setPos(100 + 150*i,350);
        scene->addItem(wbpix);
        connect(game->getChessboard()->selectPiece(*wb_pos), &Piece::positionChanged, wbpix, &sprite::moveImage);
        connect(game->getChessboard()->selectPiece(*wb_pos), &Piece::pieceCaptured, wbpix, &sprite::hideImage);
        connect(game->getChessboard()->selectPiece(*wb_pos), &Piece::pieceFreed, wbpix, &sprite::showImage);






        Position* wk_pos = new Position(7,i*5 + 1);
        QImage wk = white_knight.scaled(50, 50, Qt::KeepAspectRatio);
        sprite* wkpix = new sprite(wk);
        wkpix->setPos(50 + 250*i,350);
        scene->addItem(wkpix);
        connect(game->getChessboard()->selectPiece(*wk_pos), &Piece::positionChanged, wkpix, &sprite::moveImage);
        connect(game->getChessboard()->selectPiece(*wk_pos), &Piece::pieceCaptured, wkpix, &sprite::hideImage);
        connect(game->getChessboard()->selectPiece(*wk_pos), &Piece::pieceFreed, wkpix, &sprite::showImage);


    }

    Position* wking_pos = new Position(7,4);
    QImage wking = white_king.scaled(50, 50, Qt::KeepAspectRatio);
    sprite* wkingpix = new sprite(wking);
    wkingpix->setPos(200,350);
    scene->addItem(wkingpix);
     connect(game->getChessboard()->selectPiece(*wking_pos), &Piece::positionChanged, wkingpix, &sprite::moveImage);
    connect(game->getChessboard()->selectPiece(*wking_pos), &Piece::pieceCaptured, wkingpix, &sprite::hideImage);
     connect(game->getChessboard()->selectPiece(*wking_pos), &Piece::pieceFreed, wkingpix, &sprite::showImage);




    Position* bking_pos = new Position(0,4);
    QImage bking = black_king.scaled(50, 50, Qt::KeepAspectRatio);
    sprite* bkingpix = new sprite(bking);
    bkingpix->setPos(200,0);
    scene->addItem(bkingpix);

     connect(game->getChessboard()->selectPiece(*bking_pos), &Piece::positionChanged, bkingpix, &sprite::moveImage);
     connect(game->getChessboard()->selectPiece(*bking_pos), &Piece::pieceCaptured, bkingpix, &sprite::hideImage);
     connect(game->getChessboard()->selectPiece(*bking_pos), &Piece::pieceFreed, bkingpix, &sprite::showImage);



    Position* wq_pos = new Position(7,3);
    QImage wqueen = white_queen.scaled(50, 50, Qt::KeepAspectRatio);
    sprite* wqueenpix = new sprite(wqueen);
    wqueenpix->setPos(150,350);
    scene->addItem(wqueenpix);
    connect(game->getChessboard()->selectPiece(*wq_pos), &Piece::positionChanged, wqueenpix, &sprite::moveImage);
     connect(game->getChessboard()->selectPiece(*wq_pos), &Piece::pieceCaptured, wqueenpix, &sprite::hideImage);
    connect(game->getChessboard()->selectPiece(*wq_pos), &Piece::pieceFreed, wqueenpix, &sprite::showImage);




    Position* bq_pos = new Position(0,3);
    QImage bqueen = black_queen.scaled(50, 50, Qt::KeepAspectRatio);
    sprite* bqueenpix = new sprite(bqueen);
    bqueenpix->setPos(150,0);
    scene->addItem(bqueenpix);
     connect(game->getChessboard()->selectPiece(*bq_pos), &Piece::positionChanged, bqueenpix, &sprite::moveImage);

    connect(game->getChessboard()->selectPiece(*bq_pos), &Piece::pieceCaptured, bqueenpix, &sprite::hideImage);
    connect(game->getChessboard()->selectPiece(*bq_pos), &Piece::pieceFreed, bqueenpix, &sprite::showImage);



}

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    auto scene = new QGraphicsScene(this);
    game = new Game();
    currentFileName = "";
    loadedFiles = new QVector<QString>();
    squares = QVector<square*>(create_board(scene));
    initialize_piece_sprites(scene);
    ui->setupUi(this);

    ui->graphicsView->setScene(scene);
    ui->graphicsView->setAlignment(Qt::AlignTop | Qt::AlignLeft);


    mainLayout = new QHBoxLayout(ui->centralwidget);
    rightLayout = new QVBoxLayout();
    QHBoxLayout* rightSublayout = new QHBoxLayout();
    firstButton = new QPushButton();
    lastButton = new QPushButton();
    leftButton = new QPushButton();
    rightButton = new QPushButton();
    searchBar = new QLineEdit(this);
    QVBoxLayout* leftSubLayout = new QVBoxLayout();
    leftSubLayout->addWidget(searchBar);
    leftSubLayout->addWidget(ui->listView);

    mainLayout->addLayout(leftSubLayout);
    rightLayout->addWidget(ui->graphicsView);

    rightSublayout->addWidget(firstButton);
    rightSublayout->addWidget(leftButton);

    rightSublayout->addWidget(rightButton);
     rightSublayout->addWidget(lastButton);
    rightLayout->addLayout(rightSublayout);
    mainLayout->addLayout(rightLayout);


    mainLayout->setStretchFactor(ui->graphicsView,2);

    for (int i = 0; i < squares.size(); ++i) {
        connect(squares[i], &square::hoverEntered, this, &MainWindow::sendMessage);
        connect(squares[i], &square::mousePressed, this, &MainWindow::onSquareClicked);
    }
    connect(firstButton,&QPushButton::pressed,this,&MainWindow::onFirstButtonClick);
    connect(leftButton,&QPushButton::pressed,this,&MainWindow::onLeftButtonClick);
    connect(rightButton,&QPushButton::pressed,this,&MainWindow::onRightButtonClick);
    connect(lastButton,&QPushButton::pressed,this,&MainWindow::onLastButtonClick);
    connect(ui->menuFichier,&QMenu::triggered,this,&MainWindow::resetSelectedPiece);



    model = new QStandardItemModel;
    CustomFilterModel *proxyModel = new CustomFilterModel();
    proxyModel->setSourceModel(model);
    ui->listView->setModel(proxyModel);



    QObject::connect(searchBar, &QLineEdit::textChanged, proxyModel, &CustomFilterModel::setFilterString);




    ui->listView->setStyleSheet("QListView { color: black; }");









}

void MainWindow::resetSelectedPiece()
{
    clearValidPositionIndicators();
    game->setSelectedPiece(nullptr);
}


void MainWindow::onSquareClicked(Position p,QString s)
{
    clearValidPositionIndicators();
    ui->statusbar->showMessage(s,10000);
    if(game->getCurrentTurn() != game->getLastTurn())
    {
        return;
    }


    Piece* selectedPiece = game->getSelectedPiece() ;
    if(selectedPiece != nullptr)
    {
        Piece* pieceOnPosition = game->getChessboard()->selectPiece(p);
        if(pieceOnPosition != nullptr && pieceOnPosition->getColor() == selectedPiece->getColor() )
        {
            game->setSelectedPiece(pieceOnPosition);
            std::vector<Position> valid_pos = pieceOnPosition->getValidPositions();
            showValidPosition(valid_pos);
            return;
        }
        std::vector<Position> validPos = selectedPiece->getValidPositions();
        if (std::find(validPos.begin(), validPos.end(),p) != validPos.end())
        {
            game->playTurn(p,selectedPiece);
        }

        game->setSelectedPiece(nullptr);

    }
    else
    {
        Piece* piece = game->getChessboard()->selectPiece(p);



        if(piece != nullptr && piece->getColor() == (game->getCurrentTurn()%2))
        {
            game->setSelectedPiece(piece);
            std::vector<Position> valid_pos = piece->getValidPositions();
            showValidPosition(valid_pos);


        }


    }


}

void MainWindow::showValidPosition(std::vector<Position> validPositions)
{
    for(unsigned int i = 0;i<validPositions.size();i++)
    {
        QBrush brush(Qt::gray);
        QPen pen(Qt::gray);
        QGraphicsEllipseItem* elipse =  ui->graphicsView->scene()->addEllipse(validPositions[i].getColumn()*50 + 20,validPositions[i].getRow()*50 + 20,10,10,pen,brush);
        validPosIndicators.push_back(elipse);
    }



}

void MainWindow::clearValidPositionIndicators()
{
    for(int i = 0;i<validPosIndicators.size();i++)
    {
        ui->graphicsView->scene()->removeItem(validPosIndicators[i]);
    }
    validPosIndicators.clear();
}

void MainWindow::sendMessage(QString s)
{
    ui->statusbar->showMessage(s,10000);
}



void MainWindow::onFirstButtonClick()
{
    clearValidPositionIndicators();
    game->goToFirstTurn();
}

void MainWindow::onLastButtonClick()
{
    clearValidPositionIndicators();
    game->goToLastTurn();
}

void MainWindow::onLeftButtonClick()
{
    if(game->getCurrentTurn() - 1 >= 0)
    {
        clearValidPositionIndicators();
        game->goBackOneTurn();

    }


}

void MainWindow::onRightButtonClick()
{
    if(game->getCurrentTurn() + 1 <= game->getLastTurn())
    {
        clearValidPositionIndicators();
        game->goForwardOneTurn();

    }


}


MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::resizeEvent(QResizeEvent *event)
{
    QMainWindow::resizeEvent(event);

    ui->graphicsView->fitInView(ui->graphicsView->sceneRect(), Qt::KeepAspectRatio);
}

void MainWindow::on_actionNouveau_triggered()
{
    createFile();
    game->resetGame();



}

void MainWindow::createFile()
{
    QString fileName = QFileDialog::getSaveFileName(
        nullptr,
        "Create New File",
        "",
        "Text Files (*.txt);;All Files (*)"
        );

    if (fileName.isEmpty()) {
        return;
    }

    // Create a new file
    QFile file(fileName);

    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::warning(nullptr, "Error", "Could not create the file.");
        return;
    }

    currentFileName = fileName;



}

void MainWindow::readFile(QFile* file)
{
    game->resetGame();
    QTextStream in(file);
    while (!in.atEnd()) {
        QString line = in.readLine();
        QStringList fields = line.split(",");
        Position* currentPosition =  new Position(fields[0].toInt(nullptr,10),fields[1].toInt(nullptr,10));
        Position* nextPosition = new Position(fields[2].toInt(nullptr,10),fields[3].toInt(nullptr,10));
        game->playTurn( *nextPosition ,game->getChessboard()->selectPiece(*currentPosition));
    }

    currentFileName = file->fileName();
    if(!loadedFiles->contains(currentFileName))
    {
        loadedFiles->push_back(currentFileName);
        model->appendRow(new QStandardItem(currentFileName));

    }

    file->close();
}



void MainWindow::saveFile(QFile* file)
{
    QString data = "";
    QTextStream out(file);
    int currentSelectedTurn = game->getCurrentTurn();
    game->goToFirstTurn();

    while(game->getCurrentTurn() != game->getLastTurn())
    {
        Move* m = game->getMovePlayed(game->getCurrentTurn()) ;
        Position currentPosition = m->getPiece()->getPosition();
        Position nextPosition = m->getPosition();
        QString s = QString::number(currentPosition.getRow()) + "," + QString::number(currentPosition.getColumn()) + "," +
                    QString::number(nextPosition.getRow()) + "," + QString::number(nextPosition.getColumn()) + "\n";
        data.append(s);


        game->goForwardOneTurn();

    }

    out << data;

    while (game->getCurrentTurn() != currentSelectedTurn) {
         game->goForwardOneTurn();
    }

    file->close();
    QMessageBox::information(nullptr, "Success", "Game saved");

}


void MainWindow::on_actionCharger_fichier_triggered()
{


        QString fileName = QFileDialog::getOpenFileName(
            nullptr,
            "Open File",
            "",
            "Text Files (*.txt);;All Files (*)"
            );


        if (fileName.isEmpty()) {
            return;
        }


        QFile file(fileName);


        if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
            QMessageBox::warning(nullptr, "Error", "Could not open file for reading.");
            return;
        }


        readFile(&file);
        file.close();



}





void MainWindow::on_actionSauvegarder_fichier_triggered()
{
    if(currentFileName == "")
    {
        createFile();

    }
    QFile f = QFile(currentFileName);

    if (!f.open(QIODevice::WriteOnly | QIODevice::Text)) {
        QMessageBox::warning(nullptr, "Error", "Could not open file for reading.");
        return;
    }

    saveFile(&f);


}


