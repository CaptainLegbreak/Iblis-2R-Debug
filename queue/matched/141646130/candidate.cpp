// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Text10;
struct Text11;
struct Text5;
struct Text6;
struct Text7;
struct Text9;
struct Element_14164DFF0
{
    Element_14164DFF0(const Text5*, int&&);   // 0x000000014164DFF0
    Element_14164DFF0(const Text6*, int&&);   // 0x000000014164E3E0
    Element_14164DFF0(const Text10*, int&&);   // 0x000000014164F820
    Element_14164DFF0(const Text9*, int&&);   // 0x000000014164F3A0
    Element_14164DFF0(const Text11*, int&&);   // 0x00000001416502D0
    Element_14164DFF0(const Text7*, int&&);   // 0x000000014164EA10
    ~Element_14164DFF0();   // 0x000000014165A2E0
    void* _unk0x00[6];
};
struct Extra1_141658EB0 {};
struct Extra2_141658EB0 {};
struct Extra3_141658EB0
{
    Extra3_141658EB0();   // 0x0000000141655D90
};
struct Container_141658EB0
{
    Container_141658EB0(std::initializer_list<Element_14164DFF0>, void*, const Extra1_141658EB0&, const Extra2_141658EB0&, const Extra3_141658EB0&);   // 0x0000000141658EB0
    ~Container_141658EB0();   // 0x000000014165A600
    void* _unk0x00[1];
};


// 0x0000000141646130
void* sub_0000000141646130()
{
    static Container_141658EB0 s_t14ABD1890({ Element_14164DFF0((const Text5*)"none", 0), Element_14164DFF0((const Text5*)"head", 1), Element_14164DFF0((const Text5*)"neck", 2), Element_14164DFF0((const Text6*)"torso", 3), Element_14164DFF0((const Text10*)"right_arm", 4), Element_14164DFF0((const Text9*)"left_arm", 5), Element_14164DFF0((const Text11*)"right_hand", 6), Element_14164DFF0((const Text10*)"left_hand", 7), Element_14164DFF0((const Text5*)"belt", 8), Element_14164DFF0((const Text5*)"feet", 9), Element_14164DFF0((const Text7*)"gloves", 10) }, (void*)8, Extra1_141658EB0(), Extra2_141658EB0(), Extra3_141658EB0());
    return &s_t14ABD1890;
}
