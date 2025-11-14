#include <iostream>
#include <string>
#include <vector>
#include "exercicio1.cpp"
#include "exercicio2.cpp"
#include "exercicio3.cpp"
#include "exercicio4ModoCorreto.cpp"
#include "exercicio5.h"


int main(){

	/*Exercício 1*/
	/*UsuarioRepository* repo = new UsuarioRepository();
	EmailService* email = new EmailService();
	RelatorioService* relatorio = new RelatorioService();
	UsuarioService usuarioService(repo, email);
	usuarioService.cadastrarUsuario("Ana");
	usuarioService.cadastrarUsuario("Bruno");
	relatorio->gerarRelatorio(repo->listarUsuarios());*/

	/*Exercicio 2*/
	/*FreteNormal freteNormal;
	FreteExpresso freteExpresso;
	Pedido pedido1(100, &freteNormal);
	Pedido pedido2(100, &freteExpresso);
	std::cout << "Frete normal: R$" << pedido1.calcularFrete() << std::endl;
	std::cout << "Frete expresso: R$" << pedido2.calcularFrete() << std::endl;*/

	/*Exercicio 3*/
	/*CartaoCredito credito(1000);
	CartaoDebito debito(500);
	Cartao* c1 = &credito;
	Cartao* c2 = &debito;
	c1->autorizarPagamento(200);
	c2->autorizarPagamento(100);
	std::cout << "Limite Cartao Credito: " << c1->consultarLimite() << std::endl;
	std::cout << "Saldo Cartao Debito: " << c2->consultarLimite() << std::endl;*/

	/*Exercicio 4*/
	/*PlayerMusicaSimples playerMusica;
	GravadorDeAudio gravador;
	PlayerCompleto playerCompleto;
	playerMusica.reproduzirMusica("Shape of You");
	gravador.gravarAudio("Gravacao Aula de C++");
	playerCompleto.reproduzirMusica("Bohemian Rhapsody");
	playerCompleto.reproduzirVideo("Video Aula C++");*/

	/*Exercicio 5*/
	MeuEmailService email;
	MeuSmsService sms;
	MeuPushService push;
	NotificacaoService notificadorEmail(&email);
	NotificacaoService notificadorSms(&sms);
	NotificacaoService notificadorPush(&push);
	notificadorEmail.notificarUsuario("Mensagem via Email");
	notificadorSms.notificarUsuario("Mensagem via SMS");
	notificadorPush.notificarUsuario("Mensagem via Push");



	return 0;
}