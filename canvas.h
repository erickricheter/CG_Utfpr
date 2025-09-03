#ifndef CANVAS_H
#define CANVAS_H

#include <QWidget>
#include <QPainter>
#include "objetografico.h"

class Canvas : public QWidget {
    Q_OBJECT

public:
    QVector<ObjetoGrafico> *displayFile;

    explicit Canvas(QWidget *parent = nullptr) : QWidget(parent), displayFile(nullptr) {}

protected:
    void paintEvent(QPaintEvent *event) override {
        Q_UNUSED(event);

        if (!displayFile) return;

        QPainter painter(this);
        painter.setRenderHint(QPainter::Antialiasing);

        for (const auto &obj : *displayFile) {
            if (obj.tipo == PONTO) {
                QPointF p = obj.pontos[0];
                painter.drawEllipse(p, 3, 3);
            }
            else if (obj.tipo == RETA) {
                painter.drawLine(obj.pontos[0], obj.pontos[1]);
            }
            else if (obj.tipo == POLIGONO) {
                QPolygonF poly(obj.pontos);
                painter.drawPolygon(poly);
            }
        }
    }
};

#endif
