#ifndef CUSTOMFILTERMODEL_H
#define CUSTOMFILTERMODEL_H

#include <QSortFilterProxyModel>

class CustomFilterModel : public QSortFilterProxyModel {
    Q_OBJECT
public:
    explicit CustomFilterModel(QObject *parent = nullptr);

    void setFilterString(const QString &filter);

protected:
    bool filterAcceptsRow(int sourceRow, const QModelIndex &sourceParent) const override;

private:
    QString m_filterString;
};

#endif // CUSTOMFILTERMODEL_H
