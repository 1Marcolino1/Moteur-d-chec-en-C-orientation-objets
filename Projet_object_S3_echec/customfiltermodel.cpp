#include "CustomFilterModel.h"

CustomFilterModel::CustomFilterModel(QObject *parent)
    : QSortFilterProxyModel(parent) {}

void CustomFilterModel::setFilterString(const QString &filter) {
    m_filterString = filter;
    invalidateFilter(); // Reapply the filter when the string changes
}

bool CustomFilterModel::filterAcceptsRow(int sourceRow, const QModelIndex &sourceParent) const {
    QModelIndex index = sourceModel()->index(sourceRow, 0, sourceParent);
    QString itemText = sourceModel()->data(index).toString();
    return itemText.contains(m_filterString, Qt::CaseInsensitive);
}

