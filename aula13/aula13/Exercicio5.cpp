#include "Exercicio5.h"


void MeuEmailService::notificar(const std::string& mensagem) {
    std::cout << "Enviando Email: " << mensagem << std::endl;
}

void MeuSmsService::notificar(const std::string& mensagem) {
    std::cout << "Enviando SMS: " << mensagem << std::endl;
}

void MeuPushService::notificar(const std::string& mensagem) {
    std::cout << "Enviando Push: " << mensagem << std::endl;
}


NotificacaoService::NotificacaoService(INotificador* notificador) {
    this->notificador = notificador;
}

void NotificacaoService::notificarUsuario(const std::string& mensagem) {
    notificador->notificar(mensagem);
}
