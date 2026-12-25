// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text13;
struct Text16;
struct Element_141650A20
{
    Element_141650A20(const Text13*, int&&);   // 0x0000000141650A20
    Element_141650A20(const Text16*, int&&);   // 0x000000014164FCA0
    ~Element_141650A20();   // 0x000000014165A400
    void* _unk0x00[6];
};
struct Extra1_141659270 {};
struct Extra2_141659270 {};
struct Extra3_141659270
{
    Extra3_141659270();   // 0x0000000141655DF0
};
struct Container_141659270
{
    Container_141659270(std::initializer_list<Element_141650A20>, void*, const Extra1_141659270&, const Extra2_141659270&, const Extra3_141659270&);   // 0x0000000141659270
    ~Container_141659270();   // 0x000000014165A6C0
    void* _unk0x00[1];
};


// 0x0000000141645E50
void* sub_0000000141645E50()
{
    static Container_141659270 s_t14ABD1860({ Element_141650A20((const Text13*)"SkillButton1", 0), Element_141650A20((const Text13*)"SkillButton2", 1), Element_141650A20((const Text13*)"SkillButton3", 2), Element_141650A20((const Text13*)"SkillButton4", 3), Element_141650A20((const Text13*)"SkillButton5", 4), Element_141650A20((const Text13*)"SkillButton6", 5), Element_141650A20((const Text16*)"AltSkillButton1", 6), Element_141650A20((const Text16*)"AltSkillButton2", 7), Element_141650A20((const Text16*)"AltSkillButton3", 8), Element_141650A20((const Text16*)"AltSkillButton4", 9), Element_141650A20((const Text16*)"AltSkillButton5", 10), Element_141650A20((const Text16*)"AltSkillButton6", 11) }, (void*)8, Extra1_141659270(), Extra2_141659270(), Extra3_141659270());
    return &s_t14ABD1860;
}
