#include "networkplt.h"
#include "ui_networkplt.h"

NetworkPlt::NetworkPlt(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::NetworkPlt)
{
    ui->setupUi(this);
}

NetworkPlt::~NetworkPlt()
{
    delete ui;
}
