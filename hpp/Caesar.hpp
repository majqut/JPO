#pragma once
#include "Shift_Cypher.hpp"
#include <string>
#include "Cypher.hpp"

class Caesar:public Shift{
private:
    int m_shift;
    std::string m_key;
public:
    using Cypher::fileencryption;
    Caesar(int a, std::string b):m_shift(a){};

    std::string encryption(const std::string& text) const override {
        std::string result = text;
        for (auto&i:result){
            i = shiftLetter(i, m_shift);
        }
        return result;
    }
    std::string decryption(const std::string& cypher) const override {
        std::string result = encryption(cypher);
        for (auto&i:result){
            i = shiftLetter(i, -m_shift);
        }
        return result;
    }
};