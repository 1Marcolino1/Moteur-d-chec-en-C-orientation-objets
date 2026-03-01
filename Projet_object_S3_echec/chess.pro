QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    bishop.cpp \
    chessboard.cpp \
    customfiltermodel.cpp \
    game.cpp \
    king.cpp \
    knight.cpp \
    main.cpp \
    mainwindow.cpp \
    move.cpp \
    pawn.cpp \
    piece.cpp \
    position.cpp \
    queen.cpp \
    rook.cpp \
    score.cpp \
    sprite.cpp \
    square.cpp

HEADERS += \
    Color.h \
    bishop.h \
    chessboard.h \
    customfiltermodel.h \
    game.h \
    king.h \
    knight.h \
    mainwindow.h \
    move.h \
    pawn.h \
    piece.h \
    position.h \
    queen.h \
    rook.h \
    score.h \
    side.h \
    sprite.h \
    square.h

FORMS += \
    mainwindow.ui

TRANSLATIONS += \
    chess_fr_FR.ts
CONFIG += lrelease
CONFIG += embed_translations

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES +=
