// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

extern "C" int __cdecl atexit(void (__cdecl* pFunc)());
void __cdecl sub_0000000145B67180();   // 0x0000000145B67180

struct Text5;
struct Text6;
struct Text7;
struct Text9;
struct Element_1417B4300
{
    Element_1417B4300(const Text5*, unsigned char&&);   // 0x00000001417B4300
    Element_1417B4300(const Text6*, unsigned char&&);   // 0x00000001417B4370
    Element_1417B4300(const Text7*, unsigned char&&);   // 0x00000001417B43E0
    Element_1417B4300(const Text9*, unsigned char&&);   // 0x00000001417B4450
    void* _unk0x00;
    char _unk0x08[16];
};

extern char g_000000014ADD28F0[];   // 0x000000014ADD28F0
void* sub_00000001417B8830(void*);   // 0x00000001417B8830
void sub_00000001417B9630(void*, std::initializer_list<Element_1417B4300>, void*, void*, void*, void*);   // 0x00000001417B9630
// iblis: differs a list of elements is passed

// 0x00000001402D15F0
void sub_00000001402D15F0()
{
    unsigned char nLocal2;
    unsigned char nLocal3;
    unsigned char nLocal1;
    sub_00000001417B9630(g_000000014ADD28F0, std::initializer_list<Element_1417B4300>{ Element_1417B4300((const Text5*)"head", (unsigned char)0), Element_1417B4300((const Text6*)"torso", (unsigned char)1), Element_1417B4300((const Text5*)"legs", (unsigned char)2), Element_1417B4300((const Text5*)"rarm", (unsigned char)3), Element_1417B4300((const Text5*)"larm", (unsigned char)4), Element_1417B4300((const Text6*)"rhand", (unsigned char)5), Element_1417B4300((const Text6*)"lhand", (unsigned char)6), Element_1417B4300((const Text7*)"shield", (unsigned char)7), Element_1417B4300((const Text9*)"special1", (unsigned char)8), Element_1417B4300((const Text9*)"special2", (unsigned char)9), Element_1417B4300((const Text9*)"special3", (unsigned char)10), Element_1417B4300((const Text9*)"special4", (unsigned char)11), Element_1417B4300((const Text9*)"special5", (unsigned char)12), Element_1417B4300((const Text9*)"special6", (unsigned char)13), Element_1417B4300((const Text9*)"special7", (unsigned char)14), Element_1417B4300((const Text9*)"special8", (unsigned char)15) }, (void*)8, &nLocal1, &nLocal2, sub_00000001417B8830(&nLocal3));
    atexit(sub_0000000145B67180);
}
