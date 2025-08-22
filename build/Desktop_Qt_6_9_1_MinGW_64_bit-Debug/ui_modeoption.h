/********************************************************************************
** Form generated from reading UI file 'modeoption.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MODEOPTION_H
#define UI_MODEOPTION_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_modeoption
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_4;
    QPushButton *pushButton_5;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *modeoption)
    {
        if (modeoption->objectName().isEmpty())
            modeoption->setObjectName("modeoption");
        modeoption->resize(800, 600);
        centralwidget = new QWidget(modeoption);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(90, 10, 631, 561));
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(280, 220, 201, 101));
        QFont font;
        font.setPointSize(18);
        pushButton->setFont(font);
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(280, 340, 201, 101));
        pushButton_2->setFont(font);
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(730, 10, 61, 23));
        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");
        pushButton_4->setGeometry(QRect(280, 460, 201, 91));
        QFont font1;
        font1.setPointSize(20);
        pushButton_4->setFont(font1);
        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName("pushButton_5");
        pushButton_5->setGeometry(QRect(730, 40, 61, 21));
        modeoption->setCentralWidget(centralwidget);
        menubar = new QMenuBar(modeoption);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        modeoption->setMenuBar(menubar);
        statusbar = new QStatusBar(modeoption);
        statusbar->setObjectName("statusbar");
        modeoption->setStatusBar(statusbar);

        retranslateUi(modeoption);

        QMetaObject::connectSlotsByName(modeoption);
    } // setupUi

    void retranslateUi(QMainWindow *modeoption)
    {
        modeoption->setWindowTitle(QCoreApplication::translate("modeoption", "MainWindow", nullptr));
        label->setText(QString());
        pushButton->setText(QCoreApplication::translate("modeoption", "\346\234\211\351\231\220\346\250\241\345\274\217", nullptr));
        pushButton_2->setText(QCoreApplication::translate("modeoption", "\346\227\240\351\231\220\346\250\241\345\274\217", nullptr));
        pushButton_3->setText(QCoreApplication::translate("modeoption", "option", nullptr));
        pushButton_4->setText(QCoreApplication::translate("modeoption", "\351\200\200\345\207\272", nullptr));
        pushButton_5->setText(QCoreApplication::translate("modeoption", "\346\210\221\347\232\204\350\256\260\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class modeoption: public Ui_modeoption {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MODEOPTION_H
