/********************************************************************************
** Form generated from reading UI file 'cast.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CAST_H
#define UI_CAST_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_cast
{
public:
    QWidget *centralwidget;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *option_cw;
    QPushButton *pushButton_3;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *cast)
    {
        if (cast->objectName().isEmpty())
            cast->setObjectName("cast");
        cast->resize(800, 600);
        centralwidget = new QWidget(cast);
        centralwidget->setObjectName("centralwidget");
        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(90, 400, 171, 121));
        QFont font;
        font.setPointSize(48);
        pushButton->setFont(font);
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(520, 400, 171, 121));
        pushButton_2->setFont(font);
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(360, 50, 81, 41));
        QFont font1;
        font1.setFamilies({QString::fromUtf8("Italic")});
        font1.setPointSize(14);
        label->setFont(font1);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(160, 90, 521, 71));
        QFont font2;
        font2.setFamilies({QString::fromUtf8("Lucida Fax")});
        font2.setPointSize(36);
        label_2->setFont(font2);
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(230, 200, 331, 61));
        QFont font3;
        font3.setPointSize(22);
        label_3->setFont(font3);
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(280, 280, 221, 61));
        label_4->setFont(font3);
        option_cw = new QPushButton(centralwidget);
        option_cw->setObjectName("option_cw");
        option_cw->setGeometry(QRect(720, 10, 71, 31));
        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");
        pushButton_3->setGeometry(QRect(350, 490, 75, 23));
        cast->setCentralWidget(centralwidget);
        menubar = new QMenuBar(cast);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 21));
        cast->setMenuBar(menubar);
        statusbar = new QStatusBar(cast);
        statusbar->setObjectName("statusbar");
        cast->setStatusBar(statusbar);

        retranslateUi(cast);

        QMetaObject::connectSlotsByName(cast);
    } // setupUi

    void retranslateUi(QMainWindow *cast)
    {
        cast->setWindowTitle(QCoreApplication::translate("cast", "MainWindow", nullptr));
        pushButton->setText(QCoreApplication::translate("cast", "\350\277\224\345\233\236", nullptr));
        pushButton_2->setText(QCoreApplication::translate("cast", "\351\200\200\345\207\272", nullptr));
        label->setText(QCoreApplication::translate("cast", "CAST", nullptr));
        label_2->setText(QCoreApplication::translate("cast", "Present By GruAcht", nullptr));
        label_3->setText(QCoreApplication::translate("cast", "\350\223\235\350\260\246\345\216\232   \346\235\216\346\214\257\344\270\232   \345\274\240\345\256\266\347\221\236   ", nullptr));
        label_4->setText(QCoreApplication::translate("cast", "\350\216\253\345\215\232\344\277\212   \346\235\250\346\230\261\346\263\275", nullptr));
        option_cw->setText(QCoreApplication::translate("cast", "option", nullptr));
        pushButton_3->setText(QCoreApplication::translate("cast", "\346\210\221\347\232\204\350\256\260\345\275\225", nullptr));
    } // retranslateUi

};

namespace Ui {
    class cast: public Ui_cast {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CAST_H
