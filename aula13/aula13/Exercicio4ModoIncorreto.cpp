#include <iostream>
#include <string>

// Interface gigante
class IMidiaPlayer {
public:
    virtual void reproduzirMusica(const std::string& musica) = 0;
    virtual void reproduzirVideo(const std::string& video) = 0;
    virtual void gravarAudio(const std::string& audio) = 0;
};

// Player de música simples é forçado a implementar todos
class PlayerMusicaSimples : public IMidiaPlayer {
public:
    void reproduzirMusica(const std::string& musica) override {
        std::cout << "Reproduzindo musica: " << musica << std::endl;
    }

    void reproduzirVideo(const std::string& video) override {
        std::cout << "PlayerMusicaSimples nao reproduz video!" << std::endl;
    }

    void gravarAudio(const std::string& audio) override {
        std::cout << "PlayerMusicaSimples nao grava audio!" << std::endl;
    }
};

// Gravador de áudio é forçado a implementar métodos que não faz
class GravadorDeAudio : public IMidiaPlayer {
public:
    void reproduzirMusica(const std::string& musica) override {
        std::cout << "GravadorDeAudio nao reproduz musica!" << std::endl;
    }

    void reproduzirVideo(const std::string& video) override {
        std::cout << "GravadorDeAudio nao reproduz video!" << std::endl;
    }

    void gravarAudio(const std::string& audio) override {
        std::cout << "Gravando audio: " << audio << std::endl;
    }
};
