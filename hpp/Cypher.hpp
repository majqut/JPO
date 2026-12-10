#pragma once
#include <iostream>
#include <string>
#include <fstream>

class Cypher{
public:

    virtual ~Cypher() = default;

    virtual std::string encryption(const std::string& text) const = 0;
    virtual std::string decryption(const std::string& cypher) const = 0;

protected:
    void fileencryption(const std::string& readpath, const std::string& writepath) const {
        std::string text = uploadfile(readpath);
        std::string code = encryption(text);
        writefile(writepath, code);
    }

    void filedecryption(const std::string& readpath, const std::string& writepath) const {
        std::string text = uploadfile(readpath);
        std::string code = decryption(text);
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
            myfile << data;
    };
        
};