#include "networkplt.h"
#include "ui_networkplt.h"

NetworkPlt::NetworkPlt(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::NetworkPlt)
{
    ui->setupUi(this);

    ui->customplot->addGraph();
    ui->customplot->graph(0)->setScatterStyle(QCPScatterStyle::ssCircle);
    ui->customplot->graph()->setLineStyle(QCPGraph::lsLine);
    ui->customplot->xAxis->setLabel("X");
    ui->customplot->yAxis->setLabel("Y");
    ui->customplot->xAxis->setRange(-6000,100);
    ui->customplot->yAxis->setRange(-6000,8000);

    ui->customplot->setInteractions(QCP::iRangeDrag | QCP::iRangeZoom | QCP::iSelectPlottables);

    QVector<double> x={1,2,3,4,5},y={4,6,8,2,5};

    ui->customplot->graph(0)->setData(x,y);
    ui->customplot->rescaleAxes();
    ui->customplot->replot();
    ui->customplot->update();
}

NetworkPlt::~NetworkPlt()
{
    delete ui;
}
