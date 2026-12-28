// A text and its length, passed by value: what the game's string functions take. The conversion is written out in every call,
// StrGetStringByKey(StringView("newline")): the implicit one makes other code.
// The class's own name is not known. Its constructor is blz::string::from_c_str in the verified tree.
#pragma once

struct StringView
{
    const char* pText;                      // 0x00
    unsigned long long nLength;             // 0x08

    explicit StringView(const char* pText); // 0x0000000140384160
    // iblis: differs a constructor
    StringView(const StringView& tOther);
};

void* StrGetStringByKey(StringView tKey);   // 0x0000000140F44630
