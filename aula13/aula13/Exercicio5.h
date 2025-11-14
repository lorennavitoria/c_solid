#ifndef EXERCICIO5_H
#define EXERCICIO5_H

#include <iostream>
#include <string>


class INotificador {
public:
    virtual void notificar(const std::string& mensagem) = 0;
    virtual ~INotificador() {}
};


class MeuEmailService : public INotificador {
public:
    void notificar(const std::string& mensagem) override;
};

class MeuSmsService : public INotificador {
public:
    void notificar(const std::string& mensagem) override;
};

class MeuPushService : public INotificador {
public:
    void notificar(const std::string& mensagem) override;
};

class NotificacaoService {
private:
    INotificador* notificador;

public:
    NotificacaoService(INotificador* notificador);
    void notificarUsuario(const std::string& mensagem);
};

#endif
