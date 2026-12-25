// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text6;
struct Text7;
struct Element_14164ECE0
{
    Element_14164ECE0(const Text7*, int&&);   // 0x000000014164ECE0
    Element_14164ECE0(const Text6*, int&&);   // 0x000000014164E620
    ~Element_14164ECE0();   // 0x000000014165A430
    void* _unk0x00[6];
};
struct Extra1_141659310 {};
struct Extra2_141659310 {};
struct Extra3_141659310
{
    Extra3_141659310();   // 0x0000000141655E00
};
struct Container_141659310
{
    Container_141659310(std::initializer_list<Element_14164ECE0>, void*, const Extra1_141659310&, const Extra2_141659310&, const Extra3_141659310&);   // 0x0000000141659310
    ~Container_141659310();   // 0x000000014165A6E0
    void* _unk0x00[1];
};


// 0x0000000141646780
void* sub_0000000141646780()
{
    static Container_141659310 s_t14ABD18F0({ Element_14164ECE0((const Text7*)"normal", 0), Element_14164ECE0((const Text6*)"black", 1), Element_14164ECE0((const Text6*)"white", 2) }, (void*)8, Extra1_141659310(), Extra2_141659310(), Extra3_141659310());
    return &s_t14ABD18F0;
}
