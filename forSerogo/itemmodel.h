#ifndef ITEMMODEL_H
#define ITEMMODEL_H

#include <QObject>
#include <QAbstractListModel>

struct Node{
    Node(QString newName, QString newPath){
        name = newName;
        path = newPath;
    }
    QString name = "unknown";
    QString path = "unknown";
};

class ItemModel: public QAbstractListModel
{
    Q_OBJECT
public:  
    QVector<Node> items = QVector<Node>();

    ItemModel();
    int rowCount(const QModelIndex &parent = QModelIndex()) const override;
    QVariant data(const QModelIndex &index, int role = Qt::DisplayRole) const override;
    void setModel(QVector<Node> newItems);
    QString getPath(const QModelIndex &index);
    QString getName(const QModelIndex &index);
    void addData(QString name, QString path);
};

#endif // ITEMMODEL_H
