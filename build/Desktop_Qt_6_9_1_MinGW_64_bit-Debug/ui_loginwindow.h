/********************************************************************************
** Form generated from reading UI file 'loginwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LOGINWINDOW_H
#define UI_LOGINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_loginwindow
{
public:
    QWidget *centralwidget;
    QLabel *lb_password;
    QPushButton *btn_cle;
    QLineEdit *le_password;
    QLineEdit *le_id;
    QPushButton *btn_li;
    QLabel *lb_id;
    QPushButton *btn_rgt;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *loginwindow)
    {
        if (loginwindow->objectName().isEmpty())
            loginwindow->setObjectName("loginwindow");
        loginwindow->resize(607, 225);
        centralwidget = new QWidget(loginwindow);
        centralwidget->setObjectName("centralwidget");
        lb_password = new QLabel(centralwidget);
        lb_password->setObjectName("lb_password");
        lb_password->setGeometry(QRect(100, 70, 71, 20));
        btn_cle = new QPushButton(centralwidget);
        btn_cle->setObjectName("btn_cle");
        btn_cle->setGeometry(QRect(500, 150, 75, 23));
        le_password = new QLineEdit(centralwidget);
        le_password->setObjectName("le_password");
        le_password->setGeometry(QRect(178, 70, 411, 21));
        le_id = new QLineEdit(centralwidget);
        le_id->setObjectName("le_id");
        le_id->setEnabled(true);
        le_id->setGeometry(QRect(178, 30, 411, 21));
        btn_li = new QPushButton(centralwidget);
        btn_li->setObjectName("btn_li");
        btn_li->setGeometry(QRect(420, 150, 75, 23));
        lb_id = new QLabel(centralwidget);
        lb_id->setObjectName("lb_id");
        lb_id->setGeometry(QRect(118, 30, 53, 15));
        btn_rgt = new QPushButton(centralwidget);
        btn_rgt->setObjectName("btn_rgt");
        btn_rgt->setEnabled(true);
        btn_rgt->setGeometry(QRect(320, 100, 91, 23));
        QFont font;
        font.setPointSize(7);
        btn_rgt->setFont(font);
        loginwindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(loginwindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 607, 21));
        loginwindow->setMenuBar(menubar);
        statusbar = new QStatusBar(loginwindow);
        statusbar->setObjectName("statusbar");
        loginwindow->setStatusBar(statusbar);

        retranslateUi(loginwindow);

        QMetaObject::connectSlotsByName(loginwindow);
    } // setupUi

    void retranslateUi(QMainWindow *loginwindow)
    {
        loginwindow->setWindowTitle(QCoreApplication::translate("loginwindow", "MainWindow", nullptr));
        lb_password->setText(QCoreApplication::translate("loginwindow", "password", nullptr));
        btn_cle->setText(QCoreApplication::translate("loginwindow", "cancel", nullptr));
        le_password->setText(QString());
        le_id->setText(QString());
        btn_li->setText(QCoreApplication::translate("loginwindow", "log in", nullptr));
        lb_id->setText(QCoreApplication::translate("loginwindow", "account", nullptr));
        btn_rgt->setText(QCoreApplication::translate("loginwindow", "\346\262\241\346\234\211\350\264\246\345\217\267\357\274\237\346\263\250\345\206\214\344\270\200\344\270\252", nullptr));
    } // retranslateUi

};

namespace Ui {
    class loginwindow: public Ui_loginwindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LOGINWINDOW_H
