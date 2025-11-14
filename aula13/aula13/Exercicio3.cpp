#include<iostream>
#include<string>
#include <vector>


class Cartao {
	public:
		virtual bool autorizarPagamento(double valor) = 0;
		virtual double consultarLimite() = 0;
		virtual ~Cartao(){} //destrutor
};

class CartaoCredito : public Cartao {
	private:
		double limite;

	public:
		CartaoCredito(double _limite) {
			limite = _limite;
		}

		bool autorizarPagamento(double valor) override {
			if (valor <= limite) {
				limite -= valor;
				std::cout << "Pagamento com Cartao de Credito autorizado: " << valor << std::endl;
				return true;
			}
			else {
				std::cout << "Pagamento com Cartao de Credito recusado. Limite insuficiente." << std::endl;
				return false;
			}
		}

		double consultarLimite() override {
			return limite;
		}

};

class CartaoDebito : public Cartao {
private:
	double saldo;

public:
	CartaoDebito(double saldoInicial) {
		saldo = saldoInicial;
	}

	bool autorizarPagamento(double valor) override {
		if (valor <= saldo) {
			saldo -= valor; 
			std::cout << "Pagamento com Cartao de Debito autorizado: " << valor << std::endl;
			return true;
		}
		else {
			std::cout << "Pagamento com Cartao de Debito recusado. Saldo insuficiente." << std::endl;
			return false;
		}
	}

	double consultarLimite() override {
		return saldo; 
	}
};