/********************************************************************************
** Form generated from reading UI file 'myrecord.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MYRECORD_H
#define UI_MYRECORD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QScrollArea>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_myrecord
{
public:
    QWidget *centralwidget;
    QScrollArea *scrollArea;
    QWidget *scrollAreaWidgetContents;
    QPushButton *btn_back;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *myrecord)
    {
        if (myrecord->objectName().isEmpty())
            myrecord->setObjectName("myrecord");
        myrecord->resize(800, 600);
        centralwidget = new QWidget(myrecord);
        centralwidget->setObjectName("centralwidget");
        scrollArea = new QScrollArea(centralwidget);
        scrollArea->setObjectName("scrollArea");
        scrollArea->setGeometry(QRect(280, 50, 511, 491));
        scrollArea->setWidgetResizable(true);
        scrollAreaWidgetContents = new QWidget();
        scrollAreaWidgetContents->setObjectName("scrollAreaWidgetContents");
        scrollAreaWidgetContents->setGeometry(QRect(0, 0, 509, 489));
        scrollArea->setWidget(scrollAreaWidgetContents);
        btn_back = new QPushButton(centralwidget);
        btn_back->setObjectName("btn_back");
        btn_back->setGeometry(QRect(10, 10, 75, 23));
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(500, 20, 81, 16));
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 40, 231, 231));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(40, 320, 221, 211));
        myrecord->setCentralWidget(centralwidget);
        menubar = new QMenuBar(myrecord);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        myrecord->setMenuBar(menubar);
        statusbar = new QStatusBar(myrecord);
        statusbar->setObjectName("statusbar");
        myrecord->setStatusBar(statusbar);

        retranslateUi(myrecord);

        QMetaObject::connectSlotsByName(myrecord);
    } // setupUi

    void retranslateUi(QMainWindow *myrecord)
    {
        myrecord->setWindowTitle(QCoreApplication::translate("myrecord", "MainWindow", nullptr));
        btn_back->setText(QCoreApplication::translate("myrecord", "\350\277\224\345\233\236", nullptr));
        label->setText(QCoreApplication::translate("myrecord", "\346\210\221\347\232\204\346\270\270\346\210\217\350\256\260\345\275\225", nullptr));
        label_2->setText(QString());
        label_3->setText(QString());
    } // retranslateUi

};

namespace Ui {
    class myrecord: public Ui_myrecord {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MYRECORD_H
