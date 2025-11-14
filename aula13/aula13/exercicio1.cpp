#include <iostream>
#include <string>
#include <vector>

class IUsuarioRepository {
	public:
		virtual void salvarUsuario(const std::string& nome) = 0;

		virtual const std::vector<std::string> &listarUsuarios() = 0;
};

class IEmailService {
	public:
		virtual void enviarEmailBoasVindas(const std::string& nome) = 0;

};

class IRelatorioService {
	public:
		virtual void gerarRelatorio(const std::vector<std::string>& usuarios) = 0;
};

class UsuarioRepository : public IUsuarioRepository {

	public:
		std::vector<std::string> usuarios;

		void salvarUsuario(const std::string& nome) override {
			usuarios.push_back(nome);
			std::cout << "Salvando usuario: " << nome << std::endl;
		}

		const std::vector<std::string> &listarUsuarios() override {
			return usuarios;
		}

};

class EmailService : public IEmailService {
	
	public:
		void enviarEmailBoasVindas(const std::string& nome) override {
			std::cout << "Enviando email de boas-vindas para: " << nome << std::endl;
		}
};

class RelatorioService : public IRelatorioService {
	public:
		void gerarRelatorio(const std::vector<std::string>& usuarios) override {
			std::cout << "\n---- Relatorio de Usuarios ---\n";
			for (const std::string& u : usuarios) {
				std::cout << u << std::endl;
			}
		}
};

class UsuarioService {
	public:
		IUsuarioRepository* repo;
		IEmailService* email;

		UsuarioService(IUsuarioRepository* r, IEmailService* e) {
			repo = r;
			email = e;
		}

		void cadastrarUsuario(const std::string& nome) {
			std::cout << "Cadastrando usuario: " << nome << std::endl;
			repo->salvarUsuario(nome);
			email->enviarEmailBoasVindas(nome);
		}
};