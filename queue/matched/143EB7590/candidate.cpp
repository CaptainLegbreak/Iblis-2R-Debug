// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Object_143EB7590;
struct Object_143EB7590_1;
struct Object_143EB7590_2;
struct Object_143EB7590_3;
struct Object_143EB7590_4;
struct Object_143EB7590_5;
struct Object_143EB7590
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned short n06;                 // 0x06
    void* _unk0x08[3];
};
struct Object_143EB7590_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_143EB7590_2
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x1C];
    int n54;                            // 0x54
    void* p58;                          // 0x58
};
struct Object_143EB7590_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x14];
    void* p18;                          // 0x18
};
struct Object_143EB7590_5
{
    unsigned short n00;                 // 0x00
    char _unk0x02[0x2];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x2];
};
struct Object_143EB7590_4
{
    Object_143EB7590_5 a00[1];
};
struct Interface_143EB7590
{
    virtual void vf0();
    virtual void* vf1(int, int);
};

extern char g_0000000149C88600[];   // 0x0000000149C88600
namespace bc { 
IAllocator_415AEB00* AllocatorInstance();   // 0x00000001436E8960
}
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void* memset(void*, int, unsigned long long);
void sub_0000000143EB7300(void*, void*, int, int, int);   // 0x0000000143EB7300
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x0000000143EB7590
void sub_0000000143EB7590(Object_143EB7590_2* pArg1, void* pArg2)
{
    int nLocal1 = 0;
    nLocal1 = 0;
    for (; nLocal1 < 25; ++nLocal1)
    {
        Object_143EB7590 tLocal2;
        memset(&tLocal2, 0, 32);
        sub_0000000143EB7300(&tLocal2, pArg2, pArg1->n34, ((Object_143EB7590_1*)g_0000000149C88600)[nLocal1].n00, ((Object_143EB7590_1*)g_0000000149C88600)[nLocal1].n04);
        tLocal2.n04 = (unsigned char)(nLocal1 % 5);
        tLocal2.n05 = (unsigned char)(nLocal1 / 5);
        if (tLocal2.n06 & 1)
        {
            void* pLocal3 = bc::AllocatorInstance();
            Object_143EB7590_3* ptComp = (Object_143EB7590_3*)((Interface_143EB7590*)pLocal3)->vf1(32, 16);
#line 429 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
            D2_ASSERT_TEXT(ptComp, "ptComp");
            memset(ptComp, 0, 32);
            memcpy(ptComp, &tLocal2, 32);
            ptComp->p18 = pArg1->p58;
            pArg1->p58 = ptComp;
            ++pArg1->n54;
            ptComp->n00 = ((Object_143EB7590_4*)g_0000000149C88600)->a00[nLocal1].n00;
            ptComp->n02 = ((Object_143EB7590_4*)g_0000000149C88600)->a00[nLocal1].n04;
        }
    }
}
