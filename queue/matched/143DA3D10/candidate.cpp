// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Buffer;
struct Object_143DA3D10;
struct Object_143DA3D10_1;
struct Element_143DA4D20
{
    Element_143DA4D20(const char*, void*&&);   // 0x0000000143DA4D20
    ~Element_143DA4D20();   // 0x00000001408F8610
    void* _unk0x00;
    char _unk0x08[88];
};
struct Element_143DA4DB0
{
    Element_143DA4DB0(const char*, void*&&);   // 0x0000000143DA4DB0
    ~Element_143DA4DB0();   // 0x00000001408F8640
    void* _unk0x00;
    char _unk0x08[88];
};
struct Object_143DA3D10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                  // 0x28
};
struct Object_143DA3D10_1
{
    void* _unk0x00[6];
};

extern void* g_0000000149C7DA08;   // 0x0000000149C7DA08
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001408FA0D0(void*, void*);   // 0x00000001408FA0D0
void sub_00000001408FF460(void*, std::initializer_list<Element_143DA4D20>);   // 0x00000001408FF460
// iblis: differs a list of elements is passed
void sub_0000000143DA3EC0(void*);   // 0x0000000143DA3EC0
void sub_0000000143DA4110(void*, void*, void*);   // 0x0000000143DA4110
void sub_0000000143DA5530(void*, std::initializer_list<Element_143DA4DB0>);   // 0x0000000143DA5530
// iblis: differs a list of elements is passed

// 0x0000000143DA3D10
void sub_0000000143DA3D10(Object_143DA3D10* pArg1)
{
    sub_00000001408FF460(&pArg1->n08, std::initializer_list<Element_143DA4D20>{ Element_143DA4D20("Reply", (void*)sub_0000000143DA3EC0) });
    sub_0000000143DA5530(&pArg1->n28, std::initializer_list<Element_143DA4DB0>{ Element_143DA4DB0("Reply", (void*)sub_0000000143DA4110) });
    int nLocal2;
    void* pLocal1 = Allocator_143E5C680(&nLocal2);
    void* pLocal3 = g_0000000149C7DA08;
    Object_143DA3D10_1 tLocal4;
    String_143E5C680(&tLocal4, pLocal3, (unsigned long long)pLocal1);
    sub_00000001408FA0D0(pArg1, &tLocal4);
    FreeBuffer(*(Buffer*)(&tLocal4));
}
