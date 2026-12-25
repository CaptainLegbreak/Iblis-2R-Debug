// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include <initializer_list>

struct Buffer;
struct Object_143DC66C0;
struct Object_143DC66C0_1;
struct Text13;
struct Text14;
struct Text15;
struct Text16;
struct Text20;
struct Text22;
struct Element_143DC7D30
{
    Element_143DC7D30(const Text20*, void*&&);   // 0x0000000143DC7D30
    Element_143DC7D30(const Text22*, void*&&);   // 0x0000000143DC7DC0
    Element_143DC7D30(const Text14*, void*&&);   // 0x0000000143DC7E50
    Element_143DC7D30(const Text16*, void*&&);   // 0x0000000143DC7CA0
    Element_143DC7D30(const Text13*, void*&&);   // 0x0000000143DC6200
    Element_143DC7D30(const Text15*, void*&&);   // 0x0000000143DC6290
    ~Element_143DC7D30();   // 0x00000001408F8610
    void* _unk0x00[12];
};
struct Object_143DC66C0
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_143DC66C0_1
{
    void* _unk0x00[6];
};

extern void* g_0000000149C7E760;   // 0x0000000149C7E760
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001408FA0D0(void*, void*);   // 0x00000001408FA0D0
void sub_00000001408FF460(void*, std::initializer_list<Element_143DC7D30>);   // 0x00000001408FF460
// iblis: differs a list of elements is passed
void sub_0000000143DC7200(void*);   // 0x0000000143DC7200
void sub_0000000143DC72C0(void*);   // 0x0000000143DC72C0
void sub_0000000143DC7380(void*);   // 0x0000000143DC7380
void sub_0000000143DC7440(void*);   // 0x0000000143DC7440
void sub_0000000143DC7500(void*);   // 0x0000000143DC7500
void sub_0000000143DC75C0(void*);   // 0x0000000143DC75C0
void sub_0000000143DC7680(void*);   // 0x0000000143DC7680
void sub_0000000143DC7740(void*);   // 0x0000000143DC7740

// 0x0000000143DC66C0
void sub_0000000143DC66C0(Object_143DC66C0* pArg1)
{
    sub_00000001408FF460(&pArg1->n08, std::initializer_list<Element_143DC7D30>{ Element_143DC7D30((const Text20*)"IgnoreNotifications", (void*)sub_0000000143DC7200), Element_143DC7D30((const Text22*)"UnignoreNotifications", (void*)sub_0000000143DC72C0), Element_143DC7D30((const Text14*)"IgnoreWhisper", (void*)sub_0000000143DC7380), Element_143DC7D30((const Text16*)"UnignoreWhisper", (void*)sub_0000000143DC7440), Element_143DC7D30((const Text14*)"IgnorePrivate", (void*)sub_0000000143DC7500), Element_143DC7D30((const Text16*)"UnignorePrivate", (void*)sub_0000000143DC75C0), Element_143DC7D30((const Text13*)"IgnorePublic", (void*)sub_0000000143DC7680), Element_143DC7D30((const Text15*)"UnignorePublic", (void*)sub_0000000143DC7740) });
    Object_143DC66C0_1 tLocal1;
    int nLocal2;
    String_143E5C680(&tLocal1, g_0000000149C7E760, (unsigned long long)Allocator_143E5C680(&nLocal2));
    sub_00000001408FA0D0(pArg1, &tLocal1);
    FreeBuffer(*(Buffer*)(&tLocal1));
}
