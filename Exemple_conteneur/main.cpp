#include <QFile>
#include <QDataStream>
#include <QDebug>
int main() {
    QFile file("example.dat");
    if (file.open(QIODevice::WriteOnly)) {
        QDataStream out(&file);
        out << qint32(42); // Écrire un entier 32 bits
        out << QString("Bonjour"); // Écrire une chaîne de caractères
        file.close();
    } else {
        qDebug() << "Impossible d'ouvrir le fichier en écriture.";
    }
    return 0;
}

// #include <QList>
// #include <QDebug>
// int main() {
//     QList<int> numbers;
//     numbers << 10 << 20 << 30;
//     numbers.append(40);
//     numbers.prepend(5);
//     qDebug() << "Liste des nombres :" << numbers;
//     qDebug() << "Premier élément :" << numbers.first();
//     qDebug() << "Dernier élément :" << numbers.last();
//     return 0;
// }

// #include <QVector>
// #include <QDebug>
// int main() {
//     QVector<int> numbers = {1, 2, 3, 4, 5};
//     numbers.replace(2, 10); // Remplace l'élément à l'index 2
//     numbers.append(6); // Ajoute un élément à la fin
//     qDebug() << "Vérification du vecteur :" << numbers;
//     qDebug() << "Élément à l'index 2 :" << numbers[2];
//     return 0;
// }

// #include <QStringList>
// #include <QDebug>
// int main() {
//     QStringList names;
//     names << "Alice" << "Bob" << "Charlie" << "toto";
//     qDebug() << "Liste originale :" << names;
//     qDebug() << "Concatenation avec virgule :" << names.join(", ");
//     qDebug() << "Filtrer les éléments contenant 'o' :" << names.filter("o");
//     return 0;
// }

// #include <QByteArray>
// #include <QDebug>
// int main() {
//     QByteArray byteArray("Hello World");
//     byteArray.append("!");
//     qDebug() << "ByteArray avec un point d'exclamation :" << byteArray;
//     qDebug() << "Représentation hexadécimale :" << byteArray.toHex();
//     return 0;
// }

// #include <QMap>
// #include <QDebug>
// int main() {
//     QMap<QString, int> ageMap;
//     ageMap.insert("Alice", 25);
//     ageMap.insert("Bob", 30);
//     qDebug() << "Âge d'Alice :" << ageMap.value("Alice");
//     qDebug() << "Toutes les clés :" << ageMap.keys();
//     return 0;
// }

// #include <QHash>
// #include <QDebug>
// int main() {
//     QHash<QString, QString> country;
//     country.insert("FR", "France");
//     country.insert("DE", "Germany");
//     qDebug() << "Nom de pays pour 'FR' :" << country.value("FR");
//     return 0;
// }

// #include <QMultiHash>
// #include <QDebug>
// int main() {
//     QMultiHash<QString, QString> emailList;
//     emailList.insert("Bob", "bob@example.com");
//     emailList.insert("Bob", "bob@work.com");
//     qDebug() << "Tous les e-mails de Bob :" << emailList.values("Bob");
//     return 0;
// }