#pragma once

#include <string>

using namespace std;

class Translator
{
private:
    int unknownCount;

    wstring FindWord(const wstring& word);
    wstring TranslateWord(const wstring& word);

public:
    Translator();
    wstring Translate(const wstring& text);
    int UnknownCount();
};
