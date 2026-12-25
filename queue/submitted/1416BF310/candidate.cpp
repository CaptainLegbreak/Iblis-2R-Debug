// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text11;
struct Text19;
struct Text8;
struct Text9;
struct Element_1416C1030
{
    Element_1416C1030(const Text8*, int&&);   // 0x00000001416C1030
    Element_1416C1030(const Text11*, int&&);   // 0x00000001416C11E0
    Element_1416C1030(const Text19*, int&&);   // 0x00000001416C1150
    Element_1416C1030(const Text9*, int&&);   // 0x00000001416C10C0
    ~Element_1416C1030();   // 0x00000001416C47F0
    void* _unk0x00[6];
};
struct Extra1_1416C41C0 {};
struct Extra2_1416C41C0 {};
struct Extra3_1416C41C0
{
    Extra3_1416C41C0();   // 0x00000001416C3CF0
};
struct Container_1416C41C0
{
    Container_1416C41C0(std::initializer_list<Element_1416C1030>, void*, const Extra1_1416C41C0&, const Extra2_1416C41C0&, const Extra3_1416C41C0&);   // 0x00000001416C41C0
    ~Container_1416C41C0();   // 0x00000001416C4820
    void* _unk0x00[1];
};


// 0x00000001416BF310
void* sub_00000001416BF310()
{
    static Container_1416C41C0 s_t14ABD7600({ Element_1416C1030((const Text8*)"friends", 0), Element_1416C1030((const Text8*)"invites", 1), Element_1416C1030((const Text11*)"gameinvite", 2), Element_1416C1030((const Text19*)"recentlyPlayedWith", 3), Element_1416C1030((const Text9*)"combined", 5) }, (void*)8, Extra1_1416C41C0(), Extra2_1416C41C0(), Extra3_1416C41C0());
    return &s_t14ABD7600;
}
