/********************************************************************************
** Form generated from reading UI file 'pause.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PAUSE_H
#define UI_PAUSE_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_pause
{
public:
    QWidget *centralwidget;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *pause)
    {
        if (pause->objectName().isEmpty())
            pause->setObjectName("pause");
        pause->resize(135, 120);
        centralwidget = new QWidget(pause);
        centralwidget->setObjectName("centralwidget");
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(20, 20, 71, 23));
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(20, 50, 71, 23));
        pause->setCentralWidget(centralwidget);
        menubar = new QMenuBar(pause);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 135, 21));
        pause->setMenuBar(menubar);
        statusbar = new QStatusBar(pause);
        statusbar->setObjectName("statusbar");
        pause->setStatusBar(statusbar);

        retranslateUi(pause);

        QMetaObject::connectSlotsByName(pause);
    } // setupUi

    void retranslateUi(QMainWindow *pause)
    {
        pause->setWindowTitle(QCoreApplication::translate("pause", "MainWindow", nullptr));
        pushButton->setText(QCoreApplication::translate("pause", "\347\273\247\347\273\255", nullptr));
        pushButton_2->setText(QCoreApplication::translate("pause", "\351\200\200\345\207\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class pause: public Ui_pause {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PAUSE_H
