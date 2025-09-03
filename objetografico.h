#ifndef OBJETOGRAFICO_H
#define OBJETOGRAFICO_H

#include <QString>
#include <QVector>
#include <QPointF>

enum TipoObjeto {
    PONTO,
    RETA,
    POLIGONO
};

class ObjetoGrafico {
public:
    QString nome;
    TipoObjeto tipo;
    QVector<QPointF> pontos;

    ObjetoGrafico(QString n, TipoObjeto t, QVector<QPointF> p)
        : nome(n), tipo(t), pontos(p) {}
};

#endif // OBJETOGRAFICO_H
