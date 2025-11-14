#include <iostream>
#include <string>


class IReproduzMusica {
public:
    virtual void reproduzirMusica(const std::string& musica) = 0;
};

class IReproduzVideo {
public:
    virtual void reproduzirVideo(const std::string& video) = 0;
};

class IGravaAudio {
public:
    virtual void gravarAudio(const std::string& audio) = 0;
};


class PlayerMusicaSimples : public IReproduzMusica {
public:
    void reproduzirMusica(const std::string& musica) override {
        std::cout << "Reproduzindo musica: " << musica << std::endl;
    }
};

class GravadorDeAudio : public IGravaAudio {
public:
    void gravarAudio(const std::string& audio) override {
        std::cout << "Gravando audio: " << audio << std::endl;
    }
};


class PlayerCompleto : public IReproduzMusica, public IReproduzVideo {
public:
    void reproduzirMusica(const std::string& musica) override {
        std::cout << "PlayerCompleto reproduzindo musica: " << musica << std::endl;
    }

    void reproduzirVideo(const std::string& video) override {
        std::cout << "PlayerCompleto reproduzindo video: " << video << std::endl;
    }
};
