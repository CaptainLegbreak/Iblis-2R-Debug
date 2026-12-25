// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

bool sub_0000000140500B60(D2AssertSite*, const char*, ...);   // 0x0000000140500B60
#define D2_ASSERT_MESSAGE(expr, message) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, #message, "Assertion Failed", "BC_ASSERT: " #expr, true }; \
        return sub_0000000140500B60(&site, message); }() && (__debugbreak(), 0))))

typedef void* (*Fn_141A0EF50)(void*, void*, int);
struct IAllocator_415AEB00;
struct Object_141A0EF50;
struct Object_141A0EF50_1;
struct Object_141A0EF50_2;
struct Object_141A0EF50_3;
struct Object_141A0EF50_3
{
    char _unk0x00[0x8];
    Fn_141A0EF50 p08;                       // 0x08
};
struct Object_141A0EF50_2
{
    short n00;                              // 0x00
    char _unk0x02[0x6];
    Object_141A0EF50_2* p08;                // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1];
    unsigned char n12;                      // 0x12
};
struct Object_141A0EF50_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x7];
    Object_141A0EF50_2* p10;                // 0x10
    Object_141A0EF50_2* p18;                // 0x18
};
struct Object_141A0EF50
{
    void* _unk0x00[2];
};
struct IAllocator_415AEB00
{
    Object_141A0EF50_3* pVtbl;              // 0x00
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
// iblis: differs a destructor, called for a part of the object
IAllocator_415AEB00* FOG_GetAllocator();   // 0x00000001436E8960

// 0x0000000141A0EF50
void sub_0000000141A0EF50(Object_141A0EF50_1* pArg1, void* pArg2, unsigned short wBytes)
{
#line 85 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\Fog\\src\\D2QSQueue.cpp"
    D2_ASSERT_MESSAGE(wBytes > 0, "Zero sized Message");
    Object_141A0EF50 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->n08);
    IAllocator_415AEB00* pLocal2 = FOG_GetAllocator();
    Object_141A0EF50_2* pLocal3 = (Object_141A0EF50_2*)pLocal2->pVtbl->p08(pLocal2, (void*)((unsigned long long)(unsigned int)wBytes + 18), 16);
    pLocal3->n00 = (short)((unsigned long long)(unsigned int)wBytes + 2);
    pLocal3->p08 = nullptr;
    short nLocal4 = (short)((unsigned long long)(unsigned int)wBytes + 2);
    memcpy(&pLocal3->n10, (const void*)(&nLocal4), 2);
    memcpy(&pLocal3->n12, pArg2, (unsigned long long)(unsigned int)wBytes);
    if (!pArg1->p10)
        pArg1->p10 = pLocal3;
    else
        pArg1->p18->p08 = pLocal3;
    pArg1->p18 = pLocal3;
    sub_0000000140A26BD0(&tLocal1);
}
