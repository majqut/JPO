#pragma once
#include "Shift_Cypher.hpp"
#include <string>
#include "Cypher.hpp"

class Vigenere:public Shift{
private:
    std::string m_key;
public:
    using Cypher::fileencryption;
    using Cypher::filedecryption;

    Vigenere(std::string b):m_key(b){};

    std::string encryption(const std::string& text) const override {
        std::string result = text;
        int a = 0;
        int b = 0;
        int shift = 0;
        for (auto&i:result){
            b = a % m_key.size();
            shift = shiftLetter(m_key[b], 0)-'a';
            i = shiftLetter(i, shift);
            a += 1;
        }
        return result;
    }
    std::string decryption(const std::string& cypher) const override {
        std::string result = cypher;
        int a = 0;
        int b = 0;
        int shift = 0;
        for (auto&i:result){
            b = a % m_key.size();
            shift = shiftLetter(m_key[b], 0)-'a';
            i = shiftLetter(i, -shift);
            a += 1;
        }
        return result;
    }
};