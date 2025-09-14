/********************************************************************************
** Form generated from reading UI file 'networkplt.ui'
**
** Created by: Qt User Interface Compiler version 6.9.2
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_NETWORKPLT_H
#define UI_NETWORKPLT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>
#include <qcustomplot.h>

QT_BEGIN_NAMESPACE

class Ui_NetworkPlt
{
public:
    QWidget *centralwidget;
    QLabel *label;
    QCustomPlot *customplot;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *NetworkPlt)
    {
        if (NetworkPlt->objectName().isEmpty())
            NetworkPlt->setObjectName("NetworkPlt");
        NetworkPlt->resize(1304, 627);
        centralwidget = new QWidget(NetworkPlt);
        centralwidget->setObjectName("centralwidget");
        label = new QLabel(centralwidget);
        label->setObjectName("label");
        label->setGeometry(QRect(520, 40, 181, 61));
        QFont font;
        font.setPointSize(20);
        label->setFont(font);
        customplot = new QCustomPlot(centralwidget);
        customplot->setObjectName("customplot");
        customplot->setGeometry(QRect(50, 110, 1201, 451));
        NetworkPlt->setCentralWidget(centralwidget);
        menubar = new QMenuBar(NetworkPlt);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1304, 22));
        NetworkPlt->setMenuBar(menubar);
        statusbar = new QStatusBar(NetworkPlt);
        statusbar->setObjectName("statusbar");
        NetworkPlt->setStatusBar(statusbar);

        retranslateUi(NetworkPlt);

        QMetaObject::connectSlotsByName(NetworkPlt);
    } // setupUi

    void retranslateUi(QMainWindow *NetworkPlt)
    {
        NetworkPlt->setWindowTitle(QCoreApplication::translate("NetworkPlt", "NetworkPlt", nullptr));
        label->setText(QCoreApplication::translate("NetworkPlt", "Network Plot", nullptr));
    } // retranslateUi

};

namespace Ui {
    class NetworkPlt: public Ui_NetworkPlt {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_NETWORKPLT_H
