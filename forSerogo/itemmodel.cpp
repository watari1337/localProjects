#include "itemmodel.h"

ItemModel::ItemModel() {

}

int ItemModel::rowCount(const QModelIndex &parent) const
{
    return items.size();
}

QVariant ItemModel::data(const QModelIndex &index, int role) const
{
    if (index.isValid()){
        if (role == Qt::DisplayRole){
            return items.at(index.row()).name;
        }
    }
    return {};
}

void ItemModel::setModel(QVector<Node> newItems)
{
    beginResetModel();
    items = newItems;
    endResetModel();
}

QString ItemModel::getPath(const QModelIndex &index)
{
    return items.at(index.row()).path;
}

QString ItemModel::getName(const QModelIndex &index)
{
    return items.at(index.row()).name;
}

void ItemModel::addData(QString name, QString path)
{
    beginResetModel();
    items.push_back(Node(name, path));
    endResetModel();
}
