/********************************************************************************
** Form generated from reading UI file 'gamewindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_GAMEWINDOW_H
#define UI_GAMEWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_gamewindow
{
public:
    QWidget *centralwidget;
    QLabel *lb_score;
    QLabel *label_2;
    QPushButton *btn_w;
    QPushButton *btn_q;
    QPushButton *btn_a;
    QPushButton *btn_s;
    QPushButton *btn_d;
    QLabel *lb_score_2;
    QLabel *label_3;
    QPushButton *option_gw;
    QLabel *lb_logo;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *gamewindow)
    {
        if (gamewindow->objectName().isEmpty())
            gamewindow->setObjectName("gamewindow");
        gamewindow->resize(607, 568);
        centralwidget = new QWidget(gamewindow);
        centralwidget->setObjectName("centralwidget");
        lb_score = new QLabel(centralwidget);
        lb_score->setObjectName("lb_score");
        lb_score->setGeometry(QRect(450, 60, 131, 61));
        QFont font;
        font.setPointSize(12);
        lb_score->setFont(font);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(330, 60, 111, 61));
        QFont font1;
        font1.setPointSize(18);
        label_2->setFont(font1);
        btn_w = new QPushButton(centralwidget);
        btn_w->setObjectName("btn_w");
        btn_w->setGeometry(QRect(364, 202, 61, 51));
        QFont font2;
        font2.setPointSize(20);
        btn_w->setFont(font2);
        btn_q = new QPushButton(centralwidget);
        btn_q->setObjectName("btn_q");
        btn_q->setGeometry(QRect(290, 200, 61, 51));
        btn_q->setFont(font2);
        btn_a = new QPushButton(centralwidget);
        btn_a->setObjectName("btn_a");
        btn_a->setGeometry(QRect(290, 260, 61, 51));
        btn_a->setFont(font2);
        btn_s = new QPushButton(centralwidget);
        btn_s->setObjectName("btn_s");
        btn_s->setGeometry(QRect(360, 260, 61, 51));
        btn_s->setFont(font2);
        btn_d = new QPushButton(centralwidget);
        btn_d->setObjectName("btn_d");
        btn_d->setGeometry(QRect(430, 260, 61, 51));
        btn_d->setFont(font2);
        lb_score_2 = new QLabel(centralwidget);
        lb_score_2->setObjectName("lb_score_2");
        lb_score_2->setGeometry(QRect(380, 110, 71, 61));
        lb_score_2->setFont(font1);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(450, 120, 131, 61));
        QFont font3;
        font3.setPointSize(11);
        label_3->setFont(font3);
        option_gw = new QPushButton(centralwidget);
        option_gw->setObjectName("option_gw");
        option_gw->setGeometry(QRect(530, 10, 71, 31));
        lb_logo = new QLabel(centralwidget);
        lb_logo->setObjectName("lb_logo");
        lb_logo->setGeometry(QRect(290, 340, 241, 191));
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(480, 10, 51, 31));
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(400, 10, 75, 31));
        gamewindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(gamewindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 607, 21));
        gamewindow->setMenuBar(menubar);
        statusbar = new QStatusBar(gamewindow);
        statusbar->setObjectName("statusbar");
        gamewindow->setStatusBar(statusbar);

        retranslateUi(gamewindow);

        QMetaObject::connectSlotsByName(gamewindow);
    } // setupUi

    void retranslateUi(QMainWindow *gamewindow)
    {
        gamewindow->setWindowTitle(QCoreApplication::translate("gamewindow", "MainWindow", nullptr));
        lb_score->setText(QString());
        label_2->setText(QCoreApplication::translate("gamewindow", "\346\266\210\351\231\244\350\241\214\346\225\260\357\274\232", nullptr));
        btn_w->setText(QCoreApplication::translate("gamewindow", "W", nullptr));
        btn_q->setText(QCoreApplication::translate("gamewindow", "Q", nullptr));
        btn_a->setText(QCoreApplication::translate("gamewindow", "A", nullptr));
        btn_s->setText(QCoreApplication::translate("gamewindow", "S", nullptr));
        btn_d->setText(QCoreApplication::translate("gamewindow", "D", nullptr));
        lb_score_2->setText(QCoreApplication::translate("gamewindow", "\345\276\227\345\210\206\357\274\232", nullptr));
        label_3->setText(QString());
        option_gw->setText(QCoreApplication::translate("gamewindow", "option", nullptr));
        lb_logo->setText(QString());
        pushButton->setText(QCoreApplication::translate("gamewindow", "back", nullptr));
        pushButton_2->setText(QCoreApplication::translate("gamewindow", "\346\210\221\347\232\204\350\256\260\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class gamewindow: public Ui_gamewindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_GAMEWINDOW_H
