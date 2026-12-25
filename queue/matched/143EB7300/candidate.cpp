// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Object_143EB7300;
struct Object_143EB7300_1;
struct Object_143EB7300_2;
struct Object_143EB7300_3;
struct Object_143EB7300
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    unsigned char n02;                  // 0x02
    unsigned char n03;                  // 0x03
    char _unk0x04[0x5C];
    unsigned char n60;                  // 0x60
};
struct Object_143EB7300_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143EB7300_2
{
    char _unk0x00[0x1E0];
    unsigned char n1E0;                 // 0x1E0
};
struct Object_143EB7300_3
{
    char _unk0x00[0x6];
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    void* p10;                          // 0x10
};
struct Interface_143EB7300
{
    virtual void vf0();
    virtual void* vf1(int, int);
};
struct Interface_143EB7300_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};

namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
int sub_0000000143EB7280(void*, int);   // 0x0000000143EB7280

// 0x0000000143EB7300
void sub_0000000143EB7300(Object_143EB7300_3* pArg1, void* pArg2, int nArg3, int nArg4, int nArg5)
{
    void* ptSquare = 0;
    void* pLocal2 = bc::AllocatorInstance();
    ptSquare = ((Interface_143EB7300*)pLocal2)->vf1(0x600, 16);
#line 342 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptSquare, "ptSquare");
    memset(ptSquare, 0, 0x600);
    Object_143EB7300* pLocal3 = (Object_143EB7300*)ptSquare;
    int nLocal4 = 0;
    for (; nLocal4 < 512; ++nLocal4)
    {
        pLocal3->n00 = *(unsigned char*)&nArg3;
        pLocal3->n01 = *(unsigned char*)((char*)&nArg3 + 1);
        pLocal3->n02 = *(unsigned char*)((char*)&nArg3 + 2);
        pLocal3 = (Object_143EB7300*)(&pLocal3->n03);
    }
    int nLocal5 = 14;
    int nLocal6 = 4;
    int nLocal7 = 0;
    Object_143EB7300_2* pLocal8 = (Object_143EB7300_2*)(&((char*)pArg2)[(nArg5 * 160 + nArg4) * 3]);
    pLocal3 = (Object_143EB7300*)ptSquare;
    while (nLocal7 < 15)
    {
        memcpy(&((Object_143EB7300_1*)(&((char*)pLocal3)[nLocal5 * 3]))->n00, &((char*)pLocal8)[nLocal5 * 3], (long long)(nLocal6 * 3));
        if (nLocal7 < 7)
        {
            nLocal5 -= 2;
            nLocal6 += 4;
        }
        else
        {
            nLocal5 += 2;
            nLocal6 -= 4;
        }
        ++nLocal7;
        pLocal3 = (Object_143EB7300*)(&pLocal3->n60);
        pLocal8 = (Object_143EB7300_2*)(&pLocal8->n1E0);
    }
    if (sub_0000000143EB7280(ptSquare, nArg3))
    {
        pArg1->n06 = (unsigned short)(pArg1->n06 | 0x2001);
        pArg1->n08 = 0x600;
        pArg1->p10 = ptSquare;
        return;
    }
    void* pLocal9 = bc::AllocatorInstance();
    ((Interface_143EB7300_1*)pLocal9)->vf4(ptSquare);
}
