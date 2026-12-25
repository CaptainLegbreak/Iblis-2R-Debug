// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2B880;
struct Object_140B41FD0;
struct Object_140B41FD0_1;
struct Object_140B41FD0_2;
struct Object_140B41FD0_3;
struct Object_140B41FD0_4;
struct Object_140B41FD0_5;
struct Object_140B41FD0
{
    char _unk0x00[0x48];
    void* p48;                          // 0x48
    char _unk0x50[0x18];
    int n68;                            // 0x68
    int n6C;                            // 0x6C
    char _unk0x70[0x30];
    void* pA0;                          // 0xA0
};
struct Object_140B41FD0_1
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_140B41FD0_2
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
    char _unk0x05[0x3];
};
struct Object_140B41FD0_3
{
    char _unk0x00[0x58];
    void* p58;                          // 0x58
};
struct Object_140B41FD0_4
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    char _unk0x18[0xC];
    int n24;                            // 0x24
};
struct Object_140B41FD0_5
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
int sub_0000000140A2B880(Object_140A2B880*, int, int);   // 0x0000000140A2B880
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" void exit(int);

// one object in the frame
struct Group_140B41FD0_3
{
    Object_140B41FD0_2 tLocal3;
    int nLocal4;
    int nLocal5;
};

// 0x0000000140B41FD0
void DRLGPRESET_MovePresetUnitsToRoom(Object_140B41FD0* pArg1)
{
    Object_140B41FD0_1* pLocal1 = (Object_140B41FD0_1*)pArg1->p48;
    Object_140B41FD0_3* pLocal2 = (Object_140B41FD0_3*)pLocal1->p08;
    if (!pLocal1)
    {
        sub_00000001409A7A00();
#line 1610 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptPresetInfo");
        sub_00000001409AC000();
        exit(-1);
    }
    if (!pLocal2)
    {
        sub_00000001409A7A00();
#line 1611 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Preset.cpp"
        D2_ASSERT_FAIL("ptRegion");
        sub_00000001409AC000();
        exit(-1);
    }
    Group_140B41FD0_3 tGroup3;

    memcpy(&tGroup3.tLocal3, &pArg1->n68, 16);
    sub_00000001409D1630((int*)(&tGroup3.tLocal3), (int*)(&tGroup3.tLocal3.n04));
    sub_00000001409D1630(&tGroup3.nLocal4, &tGroup3.nLocal5);
    Object_140B41FD0_4* pLocal6 = (Object_140B41FD0_4*)pLocal2->p58;
    Object_140B41FD0_5* pLocal7 = 0;
    int nLocal8 = pArg1->n68 * 5;
    int nLocal9 = pArg1->n6C * 5;
    while (pLocal6)
    {
        if (sub_0000000140A2B880((Object_140A2B880*)(&tGroup3.tLocal3), pLocal6->n08, pLocal6->n24))
        {
            pLocal6->n08 -= nLocal8;
            pLocal6->n24 -= nLocal9;
            if (pLocal7)
            {
                pLocal7->p10 = pLocal6->p10;
            }
            else
            {
                pLocal2->p58 = pLocal6->p10;
            }
            pLocal6->p10 = pArg1->pA0;
            pArg1->pA0 = pLocal6;
            if (pLocal7)
            {
                pLocal6 = (Object_140B41FD0_4*)pLocal7->p10;
            }
            else
            {
                pLocal6 = (Object_140B41FD0_4*)pLocal2->p58;
            }
        }
        else
        {
            pLocal7 = (Object_140B41FD0_5*)pLocal6;
            pLocal6 = (Object_140B41FD0_4*)pLocal6->p10;
        }
    }
}
