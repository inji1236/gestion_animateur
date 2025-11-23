#include "connection.h"
#include <QSqlError>
#include <QDebug>
#include <QtSql>

Connection::Connection()
{
}

bool Connection::createconnect()
{
    // Afficher les drivers SQL disponibles
    QStringList drivers = QSqlDatabase::drivers();
    qDebug() << "Drivers disponibles :" << drivers;

    QSqlDatabase db = QSqlDatabase::addDatabase("QODBC");

    // Utiliser le DSN correct
    db.setDatabaseName("popo3");   // Nom exact du DSN Windows
    db.setUserName("inji3");         // Utilisateur Oracle
    db.setPassword("inji123");       // Mot de passe Oracle

    if (db.open()) {
        qDebug() << "Connection successful!";
        return true;
    }
    else {
        qDebug() << "Erreur SQL:" << db.lastError().text();
        return false;
    }
}
