#pragma once
#include "Cypher.hpp"

class Shift:public Cypher{
protected:
    char shiftLetter(char letter, int shift_Number) {
        int offset = ((shift_Number % 26)+26) % 26;

        if (letter>='a' && letter<='z') {
            return letter + offset - 'z' + 'a';
        }
        if (letter>='A' && letter<='Z') {
            return letter + offset - 'Z' + 'A';
        }

    }

};