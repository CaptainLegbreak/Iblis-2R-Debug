// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text4;
struct Text5;
struct Text7;
struct Element_143F71120
{
    Element_143F71120(const Text7*, int&&);   // 0x0000000143F71120
    Element_143F71120(const Text5*, int&&);   // 0x0000000143F71090
    Element_143F71120(const Text4*, int&&);   // 0x0000000143F71000
    ~Element_143F71120();   // 0x0000000143F718E0
    void* _unk0x00[6];
};
struct Extra1_143F71600 {};
struct Extra2_143F71600 {};
struct Extra3_143F71600
{
    Extra3_143F71600();   // 0x0000000143F71460
};
struct Container_143F71600
{
    Container_143F71600(std::initializer_list<Element_143F71120>, void*, const Extra1_143F71600&, const Extra2_143F71600&, const Extra3_143F71600&);   // 0x0000000143F71600
    ~Container_143F71600();   // 0x0000000143F71910
    void* _unk0x00[1];
};


// 0x0000000143F70A40
void* sub_0000000143F70A40()
{
    static Container_143F71600 s_t14B8457D8({ Element_143F71120((const Text7*)"unworn", 0), Element_143F71120((const Text5*)"none", 1), Element_143F71120((const Text4*)"low", 2), Element_143F71120((const Text7*)"medium", 3), Element_143F71120((const Text5*)"high", 4) }, (void*)8, Extra1_143F71600(), Extra2_143F71600(), Extra3_143F71600());
    return &s_t14B8457D8;
}
