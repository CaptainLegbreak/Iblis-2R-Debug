// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text11;
struct Text12;
struct Text13;
struct Text14;
struct Text15;
struct Text17;
struct Text18;
struct Text5;
struct Text6;
struct Text7;
struct Text8;
struct Text9;
struct Element_14164E080
{
    Element_14164E080(const Text5*, int&&);   // 0x000000014164E080
    Element_14164E080(const Text7*, int&&);   // 0x000000014164EAA0
    Element_14164E080(const Text6*, int&&);   // 0x000000014164E470
    Element_14164E080(const Text9*, int&&);   // 0x000000014164F430
    Element_14164E080(const Text18*, int&&);   // 0x000000014164FDC0
    Element_14164E080(const Text17*, int&&);   // 0x000000014164FD30
    Element_14164E080(const Text14*, int&&);   // 0x0000000141650BD0
    Element_14164E080(const Text13*, int&&);   // 0x0000000141650900
    Element_14164E080(const Text15*, int&&);   // 0x0000000141650D80
    Element_14164E080(const Text11*, int&&);   // 0x0000000141650360
    Element_14164E080(const Text12*, int&&);   // 0x00000001416506C0
    Element_14164E080(const Text8*, int&&);   // 0x000000014164EFB0
    ~Element_14164E080();   // 0x000000014165A310
    void* _unk0x00[6];
};
struct Extra1_141658F50 {};
struct Extra2_141658F50 {};
struct Extra3_141658F50
{
    Extra3_141658F50();   // 0x0000000141655DA0
};
struct Container_141658F50
{
    Container_141658F50(std::initializer_list<Element_14164E080>, void*, const Extra1_141658F50&, const Extra2_141658F50&, const Extra3_141658F50&);   // 0x0000000141658F50
    ~Container_141658F50();   // 0x000000014165A620
    void* _unk0x00[1];
};


// 0x0000000141645440
void* sub_0000000141645440()
{
    static Container_141658F50 s_t14ABD17D0({ Element_14164E080((const Text5*)"none", 0), Element_14164E080((const Text5*)"pass", 1), Element_14164E080((const Text7*)"select", 2), Element_14164E080((const Text6*)"error", 3), Element_14164E080((const Text6*)"click", 4), Element_14164E080((const Text5*)"drop", 5), Element_14164E080((const Text7*)"switch", 6), Element_14164E080((const Text9*)"level_up", 7), Element_14164E080((const Text18*)"level_up_hireling", 8), Element_14164E080((const Text17*)"durability_break", 9), Element_14164E080((const Text14*)"convert_ready", 10), Element_14164E080((const Text13*)"convert_item", 11), Element_14164E080((const Text15*)"identify_ready", 12), Element_14164E080((const Text14*)"identify_item", 13), Element_14164E080((const Text11*)"quest_done", 14), Element_14164E080((const Text12*)"repair_item", 15), Element_14164E080((const Text8*)"hostile", 16) }, (void*)8, Extra1_141658F50(), Extra2_141658F50(), Extra3_141658F50());
    return &s_t14ABD17D0;
}
