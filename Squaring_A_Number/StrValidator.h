#ifndef STRVALIDATOR_H
#define STRVALIDATOR_H

#include <QValidator>

class StrValidator : public QValidator // класс компонента проверки ввода
{
public:
    StrValidator(QObject *parent) : QValidator(parent) {}

    virtual State validate(QString &str, int &pos)const
    {
        return Acceptable; // метод всегда принимает вводимую строку
    }
};

#endif // STRVALIDATOR_H
