#ifndef NETWORKPLT_H
#define NETWORKPLT_H

#include <QMainWindow>
#include <QVector>

QT_BEGIN_NAMESPACE
namespace Ui {
class NetworkPlt;
}
QT_END_NAMESPACE

class NetworkPlt : public QMainWindow
{
    Q_OBJECT

public:
    NetworkPlt(QWidget *parent = nullptr);
    ~NetworkPlt();

private:
    Ui::NetworkPlt *ui;
};
#endif // NETWORKPLT_H
