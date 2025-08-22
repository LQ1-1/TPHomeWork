/********************************************************************************
** Form generated from reading UI file 'registerwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGISTERWINDOW_H
#define UI_REGISTERWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_registerwindow
{
public:
    QWidget *centralwidget;
    QLineEdit *le_account;
    QLineEdit *le_password;
    QLineEdit *le_passwordRepeat;
    QLineEdit *le_name;
    QLineEdit *le_phone;
    QLabel *lb_account;
    QLabel *lb_password;
    QLabel *lb_passwordRepeat;
    QLabel *lb_name;
    QLabel *lb_phonenumber;
    QLineEdit *le_mail;
    QLabel *lb_mail;
    QPushButton *btn_register;
    QCheckBox *chb_male;
    QCheckBox *chb_female;
    QPushButton *btn_decorate;
    QPushButton *pushButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *registerwindow)
    {
        if (registerwindow->objectName().isEmpty())
            registerwindow->setObjectName("registerwindow");
        registerwindow->resize(652, 426);
        centralwidget = new QWidget(registerwindow);
        centralwidget->setObjectName("centralwidget");
        le_account = new QLineEdit(centralwidget);
        le_account->setObjectName("le_account");
        le_account->setGeometry(QRect(230, 110, 251, 21));
        le_password = new QLineEdit(centralwidget);
        le_password->setObjectName("le_password");
        le_password->setGeometry(QRect(230, 140, 251, 21));
        le_passwordRepeat = new QLineEdit(centralwidget);
        le_passwordRepeat->setObjectName("le_passwordRepeat");
        le_passwordRepeat->setGeometry(QRect(230, 170, 251, 21));
        le_name = new QLineEdit(centralwidget);
        le_name->setObjectName("le_name");
        le_name->setGeometry(QRect(230, 200, 111, 21));
        le_phone = new QLineEdit(centralwidget);
        le_phone->setObjectName("le_phone");
        le_phone->setGeometry(QRect(230, 240, 181, 21));
        lb_account = new QLabel(centralwidget);
        lb_account->setObjectName("lb_account");
        lb_account->setGeometry(QRect(170, 110, 53, 15));
        lb_password = new QLabel(centralwidget);
        lb_password->setObjectName("lb_password");
        lb_password->setGeometry(QRect(160, 140, 71, 20));
        lb_passwordRepeat = new QLabel(centralwidget);
        lb_passwordRepeat->setObjectName("lb_passwordRepeat");
        lb_passwordRepeat->setGeometry(QRect(140, 170, 81, 20));
        lb_name = new QLabel(centralwidget);
        lb_name->setObjectName("lb_name");
        lb_name->setGeometry(QRect(180, 200, 31, 20));
        lb_phonenumber = new QLabel(centralwidget);
        lb_phonenumber->setObjectName("lb_phonenumber");
        lb_phonenumber->setGeometry(QRect(130, 240, 91, 20));
        le_mail = new QLineEdit(centralwidget);
        le_mail->setObjectName("le_mail");
        le_mail->setGeometry(QRect(230, 280, 181, 21));
        lb_mail = new QLabel(centralwidget);
        lb_mail->setObjectName("lb_mail");
        lb_mail->setGeometry(QRect(180, 280, 41, 20));
        btn_register = new QPushButton(centralwidget);
        btn_register->setObjectName("btn_register");
        btn_register->setGeometry(QRect(270, 320, 111, 41));
        chb_male = new QCheckBox(centralwidget);
        chb_male->setObjectName("chb_male");
        chb_male->setGeometry(QRect(360, 200, 80, 19));
        chb_female = new QCheckBox(centralwidget);
        chb_female->setObjectName("chb_female");
        chb_female->setGeometry(QRect(420, 200, 80, 19));
        btn_decorate = new QPushButton(centralwidget);
        btn_decorate->setObjectName("btn_decorate");
        btn_decorate->setEnabled(false);
        btn_decorate->setGeometry(QRect(170, 40, 371, 41));
        QFont font;
        font.setPointSize(14);
        btn_decorate->setFont(font);
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(10, 10, 41, 21));
        registerwindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(registerwindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 652, 21));
        registerwindow->setMenuBar(menubar);
        statusbar = new QStatusBar(registerwindow);
        statusbar->setObjectName("statusbar");
        registerwindow->setStatusBar(statusbar);

        retranslateUi(registerwindow);

        QMetaObject::connectSlotsByName(registerwindow);
    } // setupUi

    void retranslateUi(QMainWindow *registerwindow)
    {
        registerwindow->setWindowTitle(QCoreApplication::translate("registerwindow", "MainWindow", nullptr));
        lb_account->setText(QCoreApplication::translate("registerwindow", "account", nullptr));
        lb_password->setText(QCoreApplication::translate("registerwindow", "password", nullptr));
        lb_passwordRepeat->setText(QCoreApplication::translate("registerwindow", "repeat again", nullptr));
        lb_name->setText(QCoreApplication::translate("registerwindow", "name", nullptr));
        lb_phonenumber->setText(QCoreApplication::translate("registerwindow", "phone number", nullptr));
        lb_mail->setText(QCoreApplication::translate("registerwindow", "email", nullptr));
        btn_register->setText(QCoreApplication::translate("registerwindow", "Register", nullptr));
        chb_male->setText(QCoreApplication::translate("registerwindow", "male", nullptr));
        chb_female->setText(QCoreApplication::translate("registerwindow", "female", nullptr));
        btn_decorate->setText(QCoreApplication::translate("registerwindow", "welcome to the sqlTechniqueValidation", nullptr));
        pushButton->setText(QCoreApplication::translate("registerwindow", "<-", nullptr));
    } // retranslateUi

};

namespace Ui {
    class registerwindow: public Ui_registerwindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGISTERWINDOW_H
