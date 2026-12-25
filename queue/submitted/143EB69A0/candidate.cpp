// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17
#include "D2Assert.h"

#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct IAllocator_415AEB00;
struct Object_143EA7940;
struct Object_143EB69A0;
struct Object_143EB69A0_1;
struct Object_143EB69A0_2;
struct Object_143EB69A0_3;
struct Object_143EB69A0_4;
struct Temp { void* p; };   // eight bytes passed as an object
struct Object_143EB69A0
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x104];
    int n10C;                           // 0x10C
    void* p110;                         // 0x110
};
struct Object_143EB69A0_1
{
    long long _unk0x00[15];
};
struct Object_143EB69A0_2
{
    char _unk0x00[0x50];
    int n50;                            // 0x50
    char _unk0x54[0x4];
    void* p58;                          // 0x58
};
struct Object_143EB69A0_3
{
    int _unk0x00[5];
};
#pragma pack(push, 1)
struct Object_143EB69A0_4
{
    char _unk0x00[0xA];
    unsigned short n0A;                 // 0x0A
    void* p0C;                          // 0x0C
};
#pragma pack(pop)
struct Interface_143EB69A0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Interface_143EB69A0_1
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_143EB69A0_2
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_143EB69A0_3
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(Temp);
};
struct Interface_143EB69A0_4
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
void sub_0000000143EA7940(Object_143EA7940*);   // 0x0000000143EA7940

// 0x0000000143EB69A0
void sub_0000000143EB69A0(void* pArg1, int nArg2)
{
    Object_143EB69A0* ptProject = (Object_143EB69A0*)pArg1;
    if (nArg2)
    {
        return;
    }
#line 556 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(ptProject, "ptProject");
    sub_0000000143EA7940((Object_143EA7940*)ptProject);
    if (ptProject->n04 & 4)
    {
        void* pLocal2 = bc::AllocatorInstance();
        ((Interface_143EB69A0*)pLocal2)->vf4(ptProject);
        return;
    }
#line 569 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2CMP\\src\\Tilecmp.cpp"
    D2_ASSERT_TEXT(!(ptProject->n04 & 8), "!(ptProject->dwFlags & TILEPROJECT_FEWBLOCKS)");
    int nLocal3 = 0;
    for (; nLocal3 < ptProject->n10C; ++nLocal3)
    {
        Object_143EB69A0_2* pLocal4 = (Object_143EB69A0_2*)((Object_143EB69A0_1*)ptProject->p110 + nLocal3);
        int nLocal5 = 0;
        for (; nLocal5 < pLocal4->n50; ++nLocal5)
        {
            Object_143EB69A0_4* pLocal6 = (Object_143EB69A0_4*)((Object_143EB69A0_3*)pLocal4->p58 + nLocal5);
            if (pLocal6->p0C)
            {
                void* pLocal7 = bc::AllocatorInstance();
                ((Interface_143EB69A0_1*)pLocal7)->vf4(Temp{ pLocal6->p0C });
            }
            pLocal6->n0A = 0;
            pLocal6->p0C = 0;
        }
        if (pLocal4->p58)
        {
            void* pLocal8 = bc::AllocatorInstance();
            ((Interface_143EB69A0_2*)pLocal8)->vf4(Temp{ pLocal4->p58 });
        }
        pLocal4->p58 = 0;
        pLocal4->n50 = 0;
    }
    void* pLocal9 = bc::AllocatorInstance();
    ((Interface_143EB69A0_3*)pLocal9)->vf4(Temp{ ptProject->p110 });
    ptProject->p110 = 0;
    ptProject->n10C = 0;
    void* pLocal10 = bc::AllocatorInstance();
    ((Interface_143EB69A0_4*)pLocal10)->vf4(ptProject);
}
