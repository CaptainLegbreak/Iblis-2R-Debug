#pragma once
// Blizzard's view of a text, blz::string_view: a pointer and a length, passed by value. It is what the game's string functions take.
// Names and layout are those of Warcraft III's symbols (blz::basic_string_view<char>, refs/w3r/types/blz.h); there it is a template, here only the
// char one exists. Every call writes the conversion out, StrGetStringByKey(blz::string_view("newline")): the implicit one makes other code.
namespace blz
{
struct string_view
{
    const char* m_data;                     // 0x00
    unsigned long long m_size;              // 0x08

    explicit string_view(const char* text); // 0x0000000140384160
    // iblis: differs a constructor
    string_view(const string_view& other);  // 0x0000000140384120
    // iblis: differs a constructor
};
}

void* StrGetStringByKey(blz::string_view key);   // 0x0000000140F44630
