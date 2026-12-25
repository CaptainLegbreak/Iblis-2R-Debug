// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Element_140F89810
{
    Element_140F89810(const char*, int&&);   // 0x0000000140F89810
    ~Element_140F89810();   // 0x0000000140F8AB50
    void* _unk0x00[6];
};
struct Extra1_140F8A580 {};
struct Extra2_140F8A580 {};
struct Extra3_140F8A580
{
    Extra3_140F8A580();   // 0x0000000140F8A040
};
struct Container_140F8A580
{
    Container_140F8A580(std::initializer_list<Element_140F89810>, void*, const Extra1_140F8A580&, const Extra2_140F8A580&, const Extra3_140F8A580&);   // 0x0000000140F8A580
    ~Container_140F8A580();   // 0x0000000140F8ABC0
    void* _unk0x00[1];
};


// 0x0000000140F88E30
void* sub_0000000140F88E30()
{
    static Container_140F8A580 s_t14A89E0D0({ Element_140F89810("whit", 0), Element_140F89810("lgry", 1), Element_140F89810("dgry", 2), Element_140F89810("blac", 3), Element_140F89810("lblu", 4), Element_140F89810("dblu", 5), Element_140F89810("cblu", 6), Element_140F89810("lred", 7), Element_140F89810("dred", 8), Element_140F89810("cred", 9), Element_140F89810("lgrn", 10), Element_140F89810("dgrn", 11), Element_140F89810("cgrn", 12), Element_140F89810("lyel", 13), Element_140F89810("dyel", 14), Element_140F89810("lgld", 15), Element_140F89810("dgld", 16), Element_140F89810("lpur", 17), Element_140F89810("dpur", 18), Element_140F89810("oran", 19), Element_140F89810("bwht", 20) }, (void*)8, Extra1_140F8A580(), Extra2_140F8A580(), Extra3_140F8A580());
    return &s_t14A89E0D0;
}
