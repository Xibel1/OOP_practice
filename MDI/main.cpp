#include "mainwindow.h"
#include "logger.h"
#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    a.setOrganizationName("OOPPractice");
    a.setApplicationName("MDI");

    qInstallMessageHandler(messageHandler);
    qInfo("Program started");

    MainWindow w;
    w.show();

    return a.exec();
}