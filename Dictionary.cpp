#include <fstream>
#include <algorithm>
#include <cwctype>
#include "Dictionary.h"

wstring ToLower(const wstring& s)
{
    wstring result = s;
    transform(result.begin(), result.end(), result.begin(), towlower);
    return result;
}

wstring Trim(const wstring& s)
{
    size_t start = s.find_first_not_of(L" \t\r\n");
    if (start == wstring::npos) return L"";
    size_t end = s.find_last_not_of(L" \t\r\n");
    return s.substr(start, end - start + 1);
}

Dictionary& Dictionary::Instance()
{
    static Dictionary instance;
    return instance;
}

bool Dictionary::Load(const string& file)
{
    wifstream input(file);
    if (!input.is_open())
    {
        return false;
    }
    input.imbue(locale(".UTF-8"));

    fileName = file;
    words.clear();
    wstring line;

    while (getline(input, line))
    {
        line = Trim(line);
        if (line.empty() || line[0] == L'#')
        {
            continue;
        }

        size_t pos = line.find(L'=');
        if (pos == wstring::npos)
        {
            continue;
        }

        wstring ukrainian = ToLower(Trim(line.substr(0, pos)));
        wstring english = Trim(line.substr(pos + 1));
        words[ukrainian] = english;
    }

    return true;
}

void Dictionary::Add(const wstring& ukrainian, const wstring& english)
{
    wstring ua = ToLower(Trim(ukrainian));
    wstring en = Trim(english);

    words[ua] = en;

    wofstream output(fileName, ios::app);
    output.imbue(locale(".UTF-8"));
    output << L"\n" << ua << L"=" << en;
}

wstring Dictionary::Find(const wstring& word)
{
    map<wstring, wstring>::iterator it = words.find(word);
    if (it == words.end())
    {
        return L"";
    }
    return it->second;
}

int Dictionary::Count()
{
    return (int)words.size();
}
