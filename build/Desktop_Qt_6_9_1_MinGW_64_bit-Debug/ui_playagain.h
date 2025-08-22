/********************************************************************************
** Form generated from reading UI file 'playagain.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_PLAYAGAIN_H
#define UI_PLAYAGAIN_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_playagain
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QPushButton *btn_tryagain;
    QPushButton *btn_quit;
    QLabel *lb_score;
    QLabel *lb_scoreboard;
    QLabel *lb_score_2;
    QLabel *lb_scoreboard_2;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *lb_logo;
    QLabel *label_4;
    QLabel *label_5;
    QPushButton *pushButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *playagain)
    {
        if (playagain->objectName().isEmpty())
            playagain->setObjectName("playagain");
        playagain->resize(800, 600);
        centralwidget = new QWidget(playagain);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 10, 291, 61));
        QFont font;
        font.setPointSize(36);
        label->setFont(font);
        btn_tryagain = new QPushButton(centralwidget);
        btn_tryagain->setObjectName("btn_tryagain");
        btn_tryagain->setGeometry(QRect(10, 450, 161, 101));
        QFont font1;
        font1.setPointSize(28);
        btn_tryagain->setFont(font1);
        btn_quit = new QPushButton(centralwidget);
        btn_quit->setObjectName("btn_quit");
        btn_quit->setGeometry(QRect(600, 450, 171, 91));
        btn_quit->setFont(font);
        lb_score = new QLabel(centralwidget);
        lb_score->setObjectName("lb_score");
        lb_score->setGeometry(QRect(10, 100, 91, 51));
        QFont font2;
        font2.setPointSize(14);
        lb_score->setFont(font2);
        lb_scoreboard = new QLabel(centralwidget);
        lb_scoreboard->setObjectName("lb_scoreboard");
        lb_scoreboard->setGeometry(QRect(110, 90, 151, 71));
        lb_scoreboard->setFont(font2);
        lb_score_2 = new QLabel(centralwidget);
        lb_score_2->setObjectName("lb_score_2");
        lb_score_2->setGeometry(QRect(40, 160, 51, 51));
        lb_score_2->setFont(font2);
        lb_scoreboard_2 = new QLabel(centralwidget);
        lb_scoreboard_2->setObjectName("lb_scoreboard_2");
        lb_scoreboard_2->setGeometry(QRect(110, 150, 151, 71));
        lb_scoreboard_2->setFont(font2);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setEnabled(false);
        label_2->setGeometry(QRect(690, 110, 81, 81));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setEnabled(false);
        label_3->setGeometry(QRect(710, 20, 71, 81));
        lb_logo = new QLabel(centralwidget);
        lb_logo->setObjectName("lb_logo");
        lb_logo->setGeometry(QRect(270, 190, 291, 221));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(570, 20, 221, 361));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(20, 220, 221, 211));
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(280, 450, 211, 91));
        pushButton->setFont(font1);
        playagain->setCentralWidget(centralwidget);
        menubar = new QMenuBar(playagain);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        playagain->setMenuBar(menubar);
        statusbar = new QStatusBar(playagain);
        statusbar->setObjectName("statusbar");
        playagain->setStatusBar(statusbar);

        retranslateUi(playagain);

        QMetaObject::connectSlotsByName(playagain);
    } // setupUi

    void retranslateUi(QMainWindow *playagain)
    {
        playagain->setWindowTitle(QCoreApplication::translate("playagain", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("playagain", "GAME OVER", nullptr));
        btn_tryagain->setText(QCoreApplication::translate("playagain", "\345\206\215\346\254\241\346\270\270\346\210\217", nullptr));
        btn_quit->setText(QCoreApplication::translate("playagain", "\351\200\200\345\207\272", nullptr));
        lb_score->setText(QCoreApplication::translate("playagain", "\346\266\210\351\231\244\350\241\214\346\225\260\357\274\232", nullptr));
        lb_scoreboard->setText(QString());
        lb_score_2->setText(QCoreApplication::translate("playagain", "\345\276\227\345\210\206\357\274\232", nullptr));
        lb_scoreboard_2->setText(QString());
        label_2->setText(QString());
        label_3->setText(QString());
        lb_logo->setText(QString());
        label_4->setText(QString());
        label_5->setText(QString());
        pushButton->setText(QCoreApplication::translate("playagain", "\346\210\221\347\232\204\350\256\260\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class playagain: public Ui_playagain {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_PLAYAGAIN_H
