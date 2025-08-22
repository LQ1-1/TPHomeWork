QT       += core gui
QT += multimedia
QT += sql
QT += network

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    ALL_WINDOW.cpp \
    cast.cpp \
    gamewindow.cpp \
    main.cpp \
    mainwindow.cpp \
    meteor.cpp \
    modeoption.cpp \
    myrecord.cpp \
    nexa.cpp \
    option.cpp \
    pause.cpp \
    playagain.cpp

HEADERS += \
    ALL_WINDOW.h \
    cast.h \
    gamewindow.h \
    mainwindow.h \
    meteor.h \
    modeoption.h \
    myrecord.h \
    nexa.h \
    option.h \
    pause.h \
    playagain.h

FORMS += \
    cast.ui \
    gamewindow.ui \
    mainwindow.ui \
    modeoption.ui \
    myrecord.ui \
    option.ui \
    pause.ui \
    playagain.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

RESOURCES += \
    res.qrc
