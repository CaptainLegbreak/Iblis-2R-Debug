// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text12;
struct Text6;
struct Text7;
struct Text8;
struct Text9;
struct Element_14164EBC0
{
    Element_14164EBC0(const Text7*, int&&);   // 0x000000014164EBC0
    Element_14164EBC0(const Text10*, int&&);   // 0x000000014164F8B0
    Element_14164EBC0(const Text12*, int&&);   // 0x0000000141650750
    Element_14164EBC0(const Text8*, int&&);   // 0x000000014164F040
    Element_14164EBC0(const Text6*, int&&);   // 0x000000014164E500
    Element_14164EBC0(const Text9*, int&&);   // 0x000000014164F550
    ~Element_14164EBC0();   // 0x000000014165A370
    void* _unk0x00[6];
};
struct Extra1_141659090 {};
struct Extra2_141659090 {};
struct Extra3_141659090
{
    Extra3_141659090();   // 0x0000000141655DC0
};
struct Container_141659090
{
    Container_141659090(std::initializer_list<Element_14164EBC0>, void*, const Extra1_141659090&, const Extra2_141659090&, const Extra3_141659090&);   // 0x0000000141659090
    ~Container_141659090();   // 0x000000014165A660
    void* _unk0x00[1];
};


// 0x0000000141647630
void* sub_0000000141647630()
{
    static Container_141659090 s_t14ABD1A70({ Element_14164EBC0((const Text7*)"Amazon", 0), Element_14164EBC0((const Text10*)"Sorceress", 1), Element_14164EBC0((const Text12*)"Necromancer", 2), Element_14164EBC0((const Text8*)"Paladin", 3), Element_14164EBC0((const Text10*)"Barbarian", 4), Element_14164EBC0((const Text6*)"Druid", 5), Element_14164EBC0((const Text9*)"Assassin", 6), Element_14164EBC0((const Text8*)"Warlock", 7) }, (void*)8, Extra1_141659090(), Extra2_141659090(), Extra3_141659090());
    return &s_t14ABD1A70;
}
