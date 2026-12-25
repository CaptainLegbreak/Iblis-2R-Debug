// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Buffer;
struct Object_1408FF160;
struct Object_143DC8A20;
struct Object_143DC8A20_1;
struct Text4;
struct Text5;
struct Text7;
struct Text8;
struct Element_143DA2DE0
{
    Element_143DA2DE0(const Text4*, void*&&);   // 0x0000000143DA2DE0
    Element_143DA2DE0(const Text5*, void*&&);   // 0x00000001408FF160
    // iblis: differs a constructor
    Element_143DA2DE0(const Text7*, void*&&);   // 0x0000000143DA4E40
    Element_143DA2DE0(const Text8*, void*&&);   // 0x0000000143DC9590
    ~Element_143DA2DE0();   // 0x00000001408F8610
    void* _unk0x00[12];
};
struct Object_143DC8A20
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DC8A20_1
{
    void* _unk0x00[6];
};

extern void* g_0000000149C7E830;   // 0x0000000149C7E830
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001408FA0D0(void*, void*);   // 0x00000001408FA0D0
void sub_00000001408FF460(void*, std::initializer_list<Element_143DA2DE0>);   // 0x00000001408FF460
// iblis: differs a list of elements is passed
void sub_0000000143DC91A0(void*);   // 0x0000000143DC91A0
void sub_0000000143DC91C0(void*);   // 0x0000000143DC91C0
void sub_0000000143DC91E0(void*);   // 0x0000000143DC91E0
void sub_0000000143DC9200(void*);   // 0x0000000143DC9200

// 0x0000000143DC8A20
void sub_0000000143DC8A20(Object_143DC8A20* pArg1)
{
    sub_00000001408FF460(&pArg1->n08, std::initializer_list<Element_143DA2DE0>{ Element_143DA2DE0((const Text4*)"Dnd", (void*)sub_0000000143DC91A0), Element_143DA2DE0((const Text5*)"Away", (void*)sub_0000000143DC91C0), Element_143DA2DE0((const Text7*)"Online", (void*)sub_0000000143DC91E0), Element_143DA2DE0((const Text8*)"Offline", (void*)sub_0000000143DC9200) });
    Object_143DC8A20_1 tLocal1;
    int nLocal2;
    String_143E5C680(&tLocal1, g_0000000149C7E830, (unsigned long long)Allocator_143E5C680(&nLocal2));
    sub_00000001408FA0D0(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
