#include <vector>
#include <cwctype>
#include "Translator.h"
#include "Dictionary.h"

bool EndsWith(const wstring& word, const wstring& ending)
{
    if (word.size() < ending.size()) return false;
    return word.substr(word.size() - ending.size()) == ending;
}

Translator::Translator()
{
    unknownCount = 0;
}

int Translator::UnknownCount()
{
    return unknownCount;
}

wstring Translator::Translate(const wstring& text)
{
    unknownCount = 0;
    wstring result = L"";
    wstring word = L"";

    for (size_t i = 0; i < text.size(); i++)
    {
        wchar_t c = text[i];

        if (iswalpha(c) || c == L'\'')
        {
            word += c;
        }
        else
        {
            result += TranslateWord(word);
            result += c;
            word = L"";
        }
    }

    result += TranslateWord(word);
    return result;
}

wstring Translator::TranslateWord(const wstring& word)
{
    if (word.empty())
    {
        return L"";
    }

    wstring translation = FindWord(word);

    if (translation.empty())
    {
        unknownCount++;
        return word;
    }

    if (iswupper(word[0]))
    {
        translation[0] = towupper(translation[0]);
    }
    return translation;
}

wstring Translator::FindWord(const wstring& word)
{
    Dictionary& dictionary = Dictionary::Instance();
    wstring lower = ToLower(word);

    wstring found = dictionary.Find(lower);
    if (!found.empty())
    {
        return found;
    }

    vector<wstring> endings = { L"ами", L"ями", L"емо", L"ємо", L"имо", L"ою", L"ею", L"ів", L"ах", L"ях",
                                L"ом", L"ем", L"ла", L"ли", L"ло", L"ти", L"у", L"ю", L"і", L"и",
                                L"а", L"я", L"е", L"о" };

    vector<wstring> dictEndings = { L"", L"а", L"я", L"о", L"у", L"ю", L"ти", L"ий", L"і", L"и", L"е", L"є" };

    for (size_t i = 0; i < endings.size(); i++)
    {
        if (EndsWith(lower, endings[i]) && lower.size() - endings[i].size() >= 3)
        {
            wstring stem = lower.substr(0, lower.size() - endings[i].size());

            for (size_t j = 0; j < dictEndings.size(); j++)
            {
                found = dictionary.Find(stem + dictEndings[j]);
                if (!found.empty())
                {
                    return found;
                }
            }
        }
    }

    return L"";
}
