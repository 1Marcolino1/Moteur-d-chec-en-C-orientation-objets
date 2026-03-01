#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "game.h"
#include "square.h"
#include <QLabel>
#include <QStandardItem>
#include <QBoxLayout>
#include <QPushButton>
#include <QFile>
#include <QSettings>
#include <QLineEdit>

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

protected:
    void resizeEvent(QResizeEvent *event) override;

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
    void initialize_piece_sprites(QGraphicsScene* scene);
    void showValidPosition(std::vector<Position> validPositions);
    void clearValidPositionIndicators();
    void readFile(QFile* file);
    void saveFile(QFile* file);
    void createFile();
    int countLinesInFile();

public slots :
    void onSquareClicked(Position p,QString s);
    void sendMessage(QString s);
    void onLeftButtonClick();
    void onRightButtonClick();
    void onFirstButtonClick();
    void onLastButtonClick();
    void resetSelectedPiece();




private slots:
    void on_actionNouveau_triggered();

    void on_actionCharger_fichier_triggered();

    void on_actionSauvegarder_fichier_triggered();

private:
    Ui::MainWindow *ui;
    QVector<QString>* loadedFiles;
    QStandardItemModel *model;
    QString currentFileName;
    QSettings settings;
    Game* game;
    QVector<square*> squares;
    //QMap<Piece*,QGraphicsPixmapItem*> pieceSprites;
    QVector<QGraphicsEllipseItem*> validPosIndicators;
    QBoxLayout* mainLayout;
    QLineEdit * searchBar;
    QBoxLayout* rightLayout;
    QPushButton* firstButton;
    QPushButton* leftButton;
    QPushButton* rightButton;
    QPushButton* lastButton;
};
#endif // MAINWINDOW_H
