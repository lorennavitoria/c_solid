#include <iostream>
#include <vector>
#include <string>

class IFrete {
	public:
		virtual double calcularFrete(double valor) = 0;
};

class FreteNormal : public IFrete {

	public:
		double calcularFrete(double valor) override {
			return valor * 0.1;
		}
};

class FreteExpresso : public IFrete {

	public:
		double calcularFrete(double valor) override {
			return valor * 0.2;
		}
};

class Pedido {
	public:
		double valor;
		IFrete* frete;

		Pedido(double _valor, IFrete* _frete) {
			valor = _valor;
			frete = _frete;
		}

		double calcularFrete() {
			return frete->calcularFrete(valor);
		}
};