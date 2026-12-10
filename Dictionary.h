#pragma once

#include <string>
#include <map>

using namespace std;

class Dictionary
{
private:
    map<wstring, wstring> words;
    string fileName;

    Dictionary() {}
    Dictionary(const Dictionary&) = delete;

public:
    static Dictionary& Instance();
    bool Load(const string& file);
    void Add(const wstring& ukrainian, const wstring& english);
    wstring Find(const wstring& word);
    int Count();
};

wstring ToLower(const wstring& s);
wstring Trim(const wstring& s);
