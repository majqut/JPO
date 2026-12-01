#include <iostream>
#include <string>
#include <fstream>

class Cypher{
public:


    virtual std::string encryption(const std::string& text) const {
        std::string szyfr = "chuj";
        return szyfr;
    };
    virtual std::string decryption(const std::string& cypher) const {};

    void fileencryption(const std::string& readpath, const std::string& writepath) const {
        std::string text = uploadfile(readpath);
        std::string code = encryption(text);
        writefile(writepath, code);
    }

    std::string uploadfile(const std::string& readpath) const {
        std::ifstream myfile(readpath);
        return std::string(
            (std::istreambuf_iterator<char>(myfile)),
            std::istreambuf_iterator<char>()
        );
    };
    void writefile(const std::string& writepath, const std::string& data) const{
        std::ofstream myfile(writepath);
        if (myfile) {
            myfile << data;
        }
    };
        
};