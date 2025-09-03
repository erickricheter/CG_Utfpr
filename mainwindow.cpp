#include "mainwindow.h"
#include "ui_mainwindow.h"
#include "canvas.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    displayFile.append(ObjetoGrafico("PontoA", PONTO, { QPointF(50, 50) }));
    displayFile.append(ObjetoGrafico("RetaB", RETA, { QPointF(100, 100), QPointF(200, 200) }));
    displayFile.append(ObjetoGrafico("PoligonoC", POLIGONO, {
        QPointF(300, 100), QPointF(350, 150), QPointF(320, 200)
    }));

    Canvas *canvas = new Canvas(this);
    canvas->displayFile = &displayFile;
    setCentralWidget(canvas);
}

MainWindow::~MainWindow()
{
    delete ui;
}
