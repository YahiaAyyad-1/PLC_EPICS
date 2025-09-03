QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    main.cpp \
    mainwindow.cpp

HEADERS += \
    mainwindow.h

FORMS += \
    mainwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

# Project files
#
# Widget and other sub projects
# Included .pri (project include) files for each widget
#

# Widgets with designer dialogs
#
#include (QEComment/QEComment.pri)
#include (QEMenuButton/QEMenuButton.pri)
#include (QEPeriodic/QEPeriodic.pri)

# Regular widgets
#
#include (qeplugin/qeplugin.pri)




INCLUDEPATH += $$(QE_FRAMEWORK)/include
LIBS += -L/home/ymizyed/qeframework/lib/linux-x86_64 -lQEFramework
unix: QMAKE_LFLAGS += -Wl,-rpath,home/ymizyed/qeframework/lib/$$(EPICS_HOST_ARCH)


unix:!macx: LIBS += -L$$(QE_TARGET_DIR)/lib/linux-x86_64/ -lQEFramework

INCLUDEPATH += $$(QE_TARGET_DIR)/include

DEPENDPATH  += $$(QE_TARGET_DIR)/include

unix:!macx: LIBS += -L$$(QWT_ROOT)/lib/ -lqwt

INCLUDEPATH += $$(QWT_ROOT)/include

DEPENDPATH  += $$(QWT_ROOT)/include

unix:!macx: LIBS += -L$$(EPICS_BASE)/lib/linux-x86_64/ -lca

unix:!macx: LIBS += -L$$(EPICS_BASE)/lib/linux-x86_64/ -lCom

INCLUDEPATH += $$(EPICS_BASE)/include

DEPENDPATH += $$(EPICS_BASE)/include

INCLUDEPATH += $$(EPICS_BASE)/include/os/Linux

DEPENDPATH += $$(EPICS_BASE)/include/os/Linux

INCLUDEPATH += $$(EPICS_BASE)/include/compiler/gcc/

INCLUDEPATH += /home/ymizyed/qeframework_main/qeframework/include

QT += widgets

QT += xml

DISTFILES += \
    ../lib/linux-x86_64/designer/libQEPlugin.so \
        ../lib/linux-x86_64/libQEFramework.so

