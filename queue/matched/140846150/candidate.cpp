// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text12;
struct Text14;
struct Text18;
struct Text19;
struct Text6;
struct Text7;
struct Element_140846BA0
{
    Element_140846BA0(const Text10*, int&&);   // 0x0000000140846BA0
    Element_140846BA0(const Text12*, int&&);   // 0x0000000140846D50
    Element_140846BA0(const Text7*, int&&);   // 0x0000000140846B10
    Element_140846BA0(const Text6*, int&&);   // 0x0000000140846A80
    Element_140846BA0(const Text18*, int&&);   // 0x0000000140846C30
    Element_140846BA0(const Text14*, int&&);   // 0x0000000140846DE0
    Element_140846BA0(const Text19*, int&&);   // 0x0000000140846CC0
    ~Element_140846BA0();   // 0x0000000140847560
    void* _unk0x00[6];
};
struct Extra1_1408472F0 {};
struct Extra2_1408472F0 {};
struct Extra3_1408472F0
{
    Extra3_1408472F0();   // 0x00000001408470F0
};
struct Container_1408472F0
{
    Container_1408472F0(std::initializer_list<Element_140846BA0>, void*, const Extra1_1408472F0&, const Extra2_1408472F0&, const Extra3_1408472F0&);   // 0x00000001408472F0
    ~Container_1408472F0();   // 0x0000000140847590
    void* _unk0x00[1];
};


// 0x0000000140846150
void* sub_0000000140846150()
{
    static Container_1408472F0 s_t149E8E970({ Element_140846BA0((const Text10*)"inventory", 1), Element_140846BA0((const Text10*)"character", 2), Element_140846BA0((const Text12*)"skills_tree", 4), Element_140846BA0((const Text7*)"vendor", 11), Element_140846BA0((const Text6*)"imbue", 13), Element_140846BA0((const Text10*)"quest_log", 14), Element_140846BA0((const Text18*)"scroll_of_inifuss", 15), Element_140846BA0((const Text10*)"waypoints", 19), Element_140846BA0((const Text6*)"party", 21), Element_140846BA0((const Text6*)"trade", 22), Element_140846BA0((const Text6*)"stash", 24), Element_140846BA0((const Text14*)"horadric_cube", 25), Element_140846BA0((const Text19*)"hireling_inventory", 30), Element_140846BA0((const Text6*)"pause", 9) }, (void*)8, Extra1_1408472F0(), Extra2_1408472F0(), Extra3_1408472F0());
    return &s_t149E8E970;
}
