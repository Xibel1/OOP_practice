#include "logger.h"
#include <QFile>
#include <QTextStream>
#include <QDateTime>
#include <QStandardPaths>
#include <QDir>

void messageHandler(QtMsgType type,
                    const QMessageLogContext &context,
                    const QString &msg)
{
    QString directory = QStandardPaths::writableLocation(
        QStandardPaths::AppLocalDataLocation);

    QDir().mkpath(directory);

    QFile file(directory + "/logfile.txt");

    if (file.open(QIODevice::WriteOnly | QIODevice::Append |
                  QIODevice::Text)) {

        QTextStream stream(&file);

        stream << QDateTime::currentDateTime()
                      .toString("dd.MM.yyyy HH:mm:ss") << " ";

        switch (type) {
        case QtDebugMsg:
            stream << "Debug: ";
            break;
        case QtInfoMsg:
            stream << "Info: ";
            break;
        case QtWarningMsg:
            stream << "Warning: ";
            break;
        case QtCriticalMsg:
            stream << "Critical: ";
            break;
        case QtFatalMsg:
            stream << "Fatal: ";
            break;
        }

        stream << msg << "\n";
        file.close();
    }
}