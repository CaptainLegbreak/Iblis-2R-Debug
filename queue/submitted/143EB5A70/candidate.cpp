// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Object_143EB5A70;
struct Object_143EB5A70_1;
struct Object_143EB5A70
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    void* p10;                          // 0x10
    void* p18;                          // 0x18
};
struct Object_143EB5A70_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    char _unk0x10[0x44];
    int n54;                            // 0x54
    void* p58;                          // 0x58
};
struct Interface_143EB5A70
{
    virtual void vf0();
    virtual void* vf1(void*, int);
};

void sub_00000001419F4EB0(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int);   // 0x00000001419F4EB0
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memset(void*, int, unsigned long long);
void* sub_0000000143EB6E40();   // 0x0000000143EB6E40
int sub_0000000143EB70F0(void*, void*, int);   // 0x0000000143EB70F0

// 0x0000000143EB5A70
void sub_0000000143EB5A70(void* hTileAdd, void* ptImage, int nArg3, int nArg4, int nArg5)
{
    void* hTileAddComp = 0;
    Object_143EB5A70* pLocal2 = 0;
    Object_143EB5A70_1* pLocal3 = (Object_143EB5A70_1*)hTileAdd;
    void* ptData = 0;
#line 259 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(hTileAdd, "hTileAdd");
#line 260 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptImage, "ptImage");
    if (sub_0000000143EB70F0(hTileAdd, ptImage, nArg3))
    {
        return;
    }
    hTileAddComp = sub_0000000143EB6E40();
#line 268 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(hTileAddComp, "hTileAddComp");
    pLocal2 = (Object_143EB5A70*)hTileAddComp;
    pLocal2->p18 = pLocal3->p58;
    pLocal3->p58 = pLocal2;
    ++pLocal3->n54;
#line 277 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(nArg4 < 0x10000 && nArg5 < 0x10000, "nOffsetX < 0x00010000 && nOffsetY < 0x00010000");
    pLocal2->n00 = *(unsigned short*)&nArg4;
    pLocal2->n02 = *(unsigned short*)&nArg5;
    int nLocal5 = 0xC00;
#line 283 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(nLocal5 < 0x10000, "nSize < 0x00010000");
    void* pLocal6 = bc::AllocatorInstance();
    ptData = ((Interface_143EB5A70*)pLocal6)->vf1((void*)(long long)nLocal5, 16);
#line 285 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptData, "ptData");
    memset(ptData, 0, (long long)nLocal5);
    pLocal2->n08 = *(unsigned short*)((char*)&nLocal5 + 0);
    pLocal2->p10 = ptData;
    pLocal2->n06 = 0x1001;
    sub_00000001419F4EB0(ptData, ptImage, 96, nArg3, 32, 96);
    if (nArg4 < pLocal3->n00)
    {
        pLocal3->n00 = nArg4;
    }
    if (nArg4 + 32 > pLocal3->n08)
    {
        pLocal3->n08 = nArg4 + 32;
    }
    if (nArg5 > pLocal3->n04)
    {
        pLocal3->n04 = nArg5;
    }
    if (nArg5 - 32 < pLocal3->n0C)
    {
        pLocal3->n0C = nArg5 - 32;
    }
}
