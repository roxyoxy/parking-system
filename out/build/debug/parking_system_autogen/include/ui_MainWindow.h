/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.3
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSplitter>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QSplitter *splitter;
    QLabel *spacesLabel;
    QLineEdit *plateEdit;
    QPushButton *enterButton;
    QPushButton *exitButton;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        splitter = new QSplitter(centralwidget);
        splitter->setObjectName("splitter");
        splitter->setGeometry(QRect(230, 110, 201, 181));
        splitter->setOrientation(Qt::Orientation::Vertical);
        spacesLabel = new QLabel(splitter);
        spacesLabel->setObjectName("spacesLabel");
        splitter->addWidget(spacesLabel);
        plateEdit = new QLineEdit(splitter);
        plateEdit->setObjectName("plateEdit");
        splitter->addWidget(plateEdit);
        enterButton = new QPushButton(splitter);
        enterButton->setObjectName("enterButton");
        splitter->addWidget(enterButton);
        exitButton = new QPushButton(splitter);
        exitButton->setObjectName("exitButton");
        splitter->addWidget(exitButton);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 17));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        spacesLabel->setText(QCoreApplication::translate("MainWindow", "\345\211\251\344\275\231\350\275\246\350\276\20610", nullptr));
        enterButton->setText(QCoreApplication::translate("MainWindow", "\350\275\246\350\276\206\345\205\245\345\234\272", nullptr));
        exitButton->setText(QCoreApplication::translate("MainWindow", "\350\275\246\350\276\206\345\207\272\345\234\272", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
