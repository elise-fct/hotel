#ifndef CLIENT_H
#define CLIENT_H
#include <string>

class Client {
    public :
    Client(std::string id, std::string nom, std::string prenom);
    
    private :
    std::string nom_ ;
    std::string prenom_ ;
    std::string id_ ;
};

#endif // CLIENT_H