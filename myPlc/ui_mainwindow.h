/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 5.15.9
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>
#include "QEDescriptionLabel.h"
#include "QELCDNumber.h"
#include "QELabel.h"
#include "QELineEdit.h"
#include "QEPushButton.h"

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QEPushButton *qepushbutton;
    QELCDNumber *qelcdnumber;
    QELCDNumber *qelcdnumber_2;
    QELCDNumber *qelcdnumber_3;
    QTextEdit *textEdit;
    QTextEdit *textEdit_2;
    QTextEdit *textEdit_3;
    QTextEdit *textEdit_4;
    QTextEdit *textEdit_5;
    QELineEdit *qelineedit;
    QELineEdit *qelineedit_2;
    QEDescriptionLabel *qedescriptionlabel;
    QEDescriptionLabel *qedescriptionlabel_2;
    QEDescriptionLabel *qedescriptionlabel_4;
    QEDescriptionLabel *qedescriptionlabel_5;
    QEDescriptionLabel *qedescriptionlabel_6;
    QLabel *label;
    QLabel *label_2;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_5;
    QLabel *label_6;
    QEDescriptionLabel *qedescriptionlabel_8;
    QEDescriptionLabel *qedescriptionlabel_3;
    QEDescriptionLabel *qedescriptionlabel_7;
    QTextEdit *textEdit_6;
    QELineEdit *qelineedit_3;
    QTextEdit *textEdit_7;
    QELineEdit *qelineedit_4;
    QEDescriptionLabel *qedescriptionlabel_9;
    QEDescriptionLabel *qedescriptionlabel_10;
    QLabel *label_7;
    QEPushButton *qepushbutton_2;
    QTextEdit *textEdit_8;
    QLabel *label_8;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName(QString::fromUtf8("MainWindow"));
        MainWindow->resize(874, 600);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName(QString::fromUtf8("centralwidget"));
        qepushbutton = new QEPushButton(centralwidget);
        qepushbutton->setObjectName(QString::fromUtf8("qepushbutton"));
        qepushbutton->setGeometry(QRect(730, 20, 131, 31));
        qepushbutton->setConfirmAction(false);
        qepushbutton->setWriteOnPress(true);
        qepushbutton->setWriteOnRelease(false);
        qelcdnumber = new QELCDNumber(centralwidget);
        qelcdnumber->setObjectName(QString::fromUtf8("qelcdnumber"));
        qelcdnumber->setGeometry(QRect(0, 370, 81, 51));
        qelcdnumber_2 = new QELCDNumber(centralwidget);
        qelcdnumber_2->setObjectName(QString::fromUtf8("qelcdnumber_2"));
        qelcdnumber_2->setGeometry(QRect(0, 420, 81, 51));
        qelcdnumber_3 = new QELCDNumber(centralwidget);
        qelcdnumber_3->setObjectName(QString::fromUtf8("qelcdnumber_3"));
        qelcdnumber_3->setGeometry(QRect(10, 30, 131, 61));
        textEdit = new QTextEdit(centralwidget);
        textEdit->setObjectName(QString::fromUtf8("textEdit"));
        textEdit->setGeometry(QRect(80, 370, 81, 51));
        textEdit_2 = new QTextEdit(centralwidget);
        textEdit_2->setObjectName(QString::fromUtf8("textEdit_2"));
        textEdit_2->setGeometry(QRect(80, 420, 81, 51));
        textEdit_3 = new QTextEdit(centralwidget);
        textEdit_3->setObjectName(QString::fromUtf8("textEdit_3"));
        textEdit_3->setGeometry(QRect(0, 0, 141, 31));
        textEdit_4 = new QTextEdit(centralwidget);
        textEdit_4->setObjectName(QString::fromUtf8("textEdit_4"));
        textEdit_4->setGeometry(QRect(0, 510, 201, 31));
        textEdit_5 = new QTextEdit(centralwidget);
        textEdit_5->setObjectName(QString::fromUtf8("textEdit_5"));
        textEdit_5->setGeometry(QRect(0, 310, 151, 31));
        qelineedit = new QELineEdit(centralwidget);
        qelineedit->setObjectName(QString::fromUtf8("qelineedit"));
        qelineedit->setGeometry(QRect(200, 510, 125, 31));
        qelineedit_2 = new QELineEdit(centralwidget);
        qelineedit_2->setObjectName(QString::fromUtf8("qelineedit_2"));
        qelineedit_2->setGeometry(QRect(150, 310, 125, 31));
        qedescriptionlabel = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel->setObjectName(QString::fromUtf8("qedescriptionlabel"));
        qedescriptionlabel->setGeometry(QRect(460, 170, 211, 291));
        qedescriptionlabel->setScaledContents(true);
        qedescriptionlabel->setProperty("format", QVariant::fromValue(QE::Default));
        qedescriptionlabel->setRadix(10);
        qedescriptionlabel->setArrayAction(QE::Ascii);
        qedescriptionlabel->setUpdateOption(QELabel::Picture);
        qedescriptionlabel->setProperty("pixmap0", QVariant(QPixmap(QString::fromUtf8("../images/tank-removebg-preview.png"))));
        qedescriptionlabel->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/tank-removebg-preview.png"))));
        qedescriptionlabel->setProperty("pixmap2", QVariant(QPixmap(QString::fromUtf8("../images/tank-removebg-preview.png"))));
        qedescriptionlabel->setProperty("pixmap3", QVariant(QPixmap(QString::fromUtf8("../images/tank-removebg-preview.png"))));
        qedescriptionlabel->setProperty("pixmap4", QVariant(QPixmap(QString::fromUtf8("../images/tank-removebg-preview.png"))));
        qedescriptionlabel_2 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_2->setObjectName(QString::fromUtf8("qedescriptionlabel_2"));
        qedescriptionlabel_2->setGeometry(QRect(310, 190, 151, 231));
        qedescriptionlabel_2->setMaximumSize(QSize(151, 241));
        qedescriptionlabel_2->setScaledContents(true);
        qedescriptionlabel_2->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_2->setProperty("pixmap0", QVariant(QPixmap(QString::fromUtf8("../images/inlet_pumb_1-removebg-preview.png"))));
        qedescriptionlabel_2->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/output-onlinejpgtools-removebg-preview.png"))));
        qedescriptionlabel_4 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_4->setObjectName(QString::fromUtf8("qedescriptionlabel_4"));
        qedescriptionlabel_4->setGeometry(QRect(550, 130, 111, 41));
        qedescriptionlabel_4->setScaledContents(true);
        qedescriptionlabel_4->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_4->setProperty("pixmap0", QVariant(QPixmap(QString::fromUtf8("../images/mixer_motor-removebg-preview.png"))));
        qedescriptionlabel_4->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/mixer_on.png"))));
        qedescriptionlabel_5 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_5->setObjectName(QString::fromUtf8("qedescriptionlabel_5"));
        qedescriptionlabel_5->setGeometry(QRect(520, 460, 61, 91));
        qedescriptionlabel_5->setScaledContents(true);
        qedescriptionlabel_5->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_5->setProperty("pixmap0", QVariant(QPixmap(QString::fromUtf8("../images/outlet_V-removebg-preview.png"))));
        qedescriptionlabel_5->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/outlet_v_on.png"))));
        qedescriptionlabel_6 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_6->setObjectName(QString::fromUtf8("qedescriptionlabel_6"));
        qedescriptionlabel_6->setGeometry(QRect(670, 190, 141, 241));
        qedescriptionlabel_6->setScaledContents(true);
        qedescriptionlabel_6->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_6->setProperty("pixmap0", QVariant(QPixmap(QString::fromUtf8("../images/inlet_pumb_2-removebg-preview.png"))));
        qedescriptionlabel_6->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/pumb_2_on-removebg-preview.png"))));
        label = new QLabel(centralwidget);
        label->setObjectName(QString::fromUtf8("label"));
        label->setGeometry(QRect(500, 140, 51, 21));
        label->setScaledContents(true);
        label_2 = new QLabel(centralwidget);
        label_2->setObjectName(QString::fromUtf8("label_2"));
        label_2->setGeometry(QRect(410, 220, 51, 19));
        label_3 = new QLabel(centralwidget);
        label_3->setObjectName(QString::fromUtf8("label_3"));
        label_3->setGeometry(QRect(410, 350, 51, 19));
        label_4 = new QLabel(centralwidget);
        label_4->setObjectName(QString::fromUtf8("label_4"));
        label_4->setGeometry(QRect(260, 380, 51, 19));
        label_5 = new QLabel(centralwidget);
        label_5->setObjectName(QString::fromUtf8("label_5"));
        label_5->setGeometry(QRect(810, 390, 66, 19));
        label_6 = new QLabel(centralwidget);
        label_6->setObjectName(QString::fromUtf8("label_6"));
        label_6->setGeometry(QRect(580, 490, 66, 19));
        qedescriptionlabel_8 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_8->setObjectName(QString::fromUtf8("qedescriptionlabel_8"));
        qedescriptionlabel_8->setGeometry(QRect(490, 230, 31, 61));
        qedescriptionlabel_8->setScaledContents(true);
        qedescriptionlabel_8->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_8->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/level_reched.png"))));
        qedescriptionlabel_3 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_3->setObjectName(QString::fromUtf8("qedescriptionlabel_3"));
        qedescriptionlabel_3->setGeometry(QRect(490, 340, 31, 61));
        qedescriptionlabel_3->setScaledContents(true);
        qedescriptionlabel_3->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_3->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/level_reched.png"))));
        qedescriptionlabel_7 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_7->setObjectName(QString::fromUtf8("qedescriptionlabel_7"));
        qedescriptionlabel_7->setGeometry(QRect(540, 220, 71, 151));
        qedescriptionlabel_7->setScaledContents(true);
        qedescriptionlabel_7->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_7->setProperty("pixmap0", QVariant(QPixmap(QString::fromUtf8("../images/mixer.png"))));
        qedescriptionlabel_7->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/mixer.png"))));
        qedescriptionlabel_7->setProperty("pixmap2", QVariant(QPixmap(QString::fromUtf8("../images/mixer.png"))));
        qedescriptionlabel_7->setProperty("pixmap3", QVariant(QPixmap(QString::fromUtf8("../images/mixer.png"))));
        qedescriptionlabel_7->setProperty("pixmap4", QVariant(QPixmap(QString::fromUtf8("../images/mixer.png"))));
        textEdit_6 = new QTextEdit(centralwidget);
        textEdit_6->setObjectName(QString::fromUtf8("textEdit_6"));
        textEdit_6->setGeometry(QRect(0, 480, 201, 31));
        qelineedit_3 = new QELineEdit(centralwidget);
        qelineedit_3->setObjectName(QString::fromUtf8("qelineedit_3"));
        qelineedit_3->setGeometry(QRect(200, 480, 125, 31));
        textEdit_7 = new QTextEdit(centralwidget);
        textEdit_7->setObjectName(QString::fromUtf8("textEdit_7"));
        textEdit_7->setGeometry(QRect(0, 280, 151, 31));
        qelineedit_4 = new QELineEdit(centralwidget);
        qelineedit_4->setObjectName(QString::fromUtf8("qelineedit_4"));
        qelineedit_4->setGeometry(QRect(150, 280, 125, 31));
        qedescriptionlabel_9 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_9->setObjectName(QString::fromUtf8("qedescriptionlabel_9"));
        qedescriptionlabel_9->setGeometry(QRect(370, 420, 121, 121));
        qedescriptionlabel_9->setScaledContents(true);
        qedescriptionlabel_9->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_9->setProperty("pixmap0", QVariant(QPixmap(QString::fromUtf8("../images/heater-removebg-preview.png"))));
        qedescriptionlabel_9->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/Heater_On.png"))));
        qedescriptionlabel_10 = new QEDescriptionLabel(centralwidget);
        qedescriptionlabel_10->setObjectName(QString::fromUtf8("qedescriptionlabel_10"));
        qedescriptionlabel_10->setGeometry(QRect(20, 140, 111, 91));
        qedescriptionlabel_10->setUpdateOption(QELabel::Picture);
        qedescriptionlabel_10->setProperty("pixmap0", QVariant(QPixmap(QString::fromUtf8("../../../../../../Figures/stop-removebg-preview.png"))));
        qedescriptionlabel_10->setProperty("pixmap1", QVariant(QPixmap(QString::fromUtf8("../images/Ready.png"))));
        label_7 = new QLabel(centralwidget);
        label_7->setObjectName(QString::fromUtf8("label_7"));
        label_7->setGeometry(QRect(330, 460, 51, 19));
        qepushbutton_2 = new QEPushButton(centralwidget);
        qepushbutton_2->setObjectName(QString::fromUtf8("qepushbutton_2"));
        qepushbutton_2->setGeometry(QRect(10, 90, 131, 27));
        textEdit_8 = new QTextEdit(centralwidget);
        textEdit_8->setObjectName(QString::fromUtf8("textEdit_8"));
        textEdit_8->setGeometry(QRect(260, 10, 381, 51));
        label_8 = new QLabel(centralwidget);
        label_8->setObjectName(QString::fromUtf8("label_8"));
        label_8->setGeometry(QRect(0, 220, 161, 19));
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName(QString::fromUtf8("menubar"));
        menubar->setGeometry(QRect(0, 0, 874, 24));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName(QString::fromUtf8("statusbar"));
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        qepushbutton->setText(QCoreApplication::translate("MainWindow", "Start", nullptr));
        qepushbutton->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "StartReset", nullptr)));
        qepushbutton->setProperty("variableSubstitutions", QVariant(QCoreApplication::translate("MainWindow", "Start", nullptr)));
        qepushbutton->setClickCheckedText(QCoreApplication::translate("MainWindow", "1", nullptr));
        qepushbutton->setProperty("StyleOption", QVariant(QString()));
        qelcdnumber->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "TempK", nullptr)));
        qelcdnumber_2->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "TempT", nullptr)));
        qelcdnumber_3->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "Count", nullptr)));
        textEdit->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Cantarell'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-weight:600;\"> </span></p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-weight:600;\">TC-K (C)</span></p></body></html>", nullptr));
        textEdit_2->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Cantarell'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p>\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-weight:600;\">TC-T (C)</span></p></body></html>", nullptr));
        textEdit_3->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Cantarell'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">   Discharge Count</p></body></html>", nullptr));
        textEdit_4->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Cantarell'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Set Point Mixing Time (ms):</p></body></html>", nullptr));
        textEdit_5->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Cantarell'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Set Point Temp (C):</p></body></html>", nullptr));
        qelineedit->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "MixingTimeSP", nullptr)));
        qelineedit->setProperty("variableSubstitutions", QVariant(QCoreApplication::translate("MainWindow", "MixingTimeSP", nullptr)));
        qelineedit_2->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "TempTargSet", nullptr)));
        qelineedit_2->setProperty("variableSubstitutions", QVariant(QCoreApplication::translate("MainWindow", "TempTargSet", nullptr)));
        qedescriptionlabel->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "State", nullptr)));
        qedescriptionlabel_2->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "Inlet_1.RVAL", nullptr)));
        qedescriptionlabel_4->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "Mixing.RVAL", nullptr)));
        qedescriptionlabel_5->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "Discharging.RVAL", nullptr)));
        qedescriptionlabel_6->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "Inlet_2.RVAL", nullptr)));
        label->setText(QCoreApplication::translate("MainWindow", "MIXER", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "H_Level", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "L_Level", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "inlet_1", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "inlet_2", nullptr));
        label_6->setText(QCoreApplication::translate("MainWindow", "outlet", nullptr));
        qedescriptionlabel_8->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "H_Level.RVAL", nullptr)));
        qedescriptionlabel_3->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "L_Level.RVAL", nullptr)));
        qedescriptionlabel_7->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "State", nullptr)));
        textEdit_6->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Cantarell'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Mixing Time(ms):</p></body></html>", nullptr));
        qelineedit_3->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "TIME_MIXING", nullptr)));
        textEdit_7->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Cantarell'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\">Heating Time(ms):</p></body></html>", nullptr));
        qelineedit_4->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "TIME_HEATING", nullptr)));
        qedescriptionlabel_9->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "Heating.RVAL", nullptr)));
        qedescriptionlabel_10->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "EStop:1.RVAL", nullptr)));
        label_7->setText(QCoreApplication::translate("MainWindow", "Heater", nullptr));
        qepushbutton_2->setText(QCoreApplication::translate("MainWindow", "Count Reset", nullptr));
        qepushbutton_2->setProperty("variable", QVariant(QCoreApplication::translate("MainWindow", "Count:Reset:Button", nullptr)));
        textEdit_8->setHtml(QCoreApplication::translate("MainWindow", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"</style></head><body style=\" font-family:'Cantarell'; font-size:11pt; font-weight:400; font-style:normal;\">\n"
"<p align=\"center\" style=\" margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><span style=\" font-size:20pt; font-weight:600;\">Mixing And Heating system</span></p></body></html>", nullptr));
        label_8->setText(QCoreApplication::translate("MainWindow", "Emergency Stop Button", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
