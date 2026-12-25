// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>
#include "D2Assert.h"

// An assert whose text uses names this unit does not have: the text is given beside the condition.
#define D2_ASSERT_TEXT(expr, text) \
    ((void)((expr) || ([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", "BC_ASSERT: " text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_1403C3130;
struct Object_144A4EB00;
struct Object_144A4EB00_1;
struct Object_144A4EB00_2;
struct Stream_140B5FE60;
struct Object_144A4EB00_2
{
    char _unk0x00[0x10000];
};
struct Object_144A4EB00_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_144A4EB00
{
    char _unk0x00[0x10];
};
struct Stream_140B5FE60
{
    void* p00;                              // 0x00
    unsigned int n08;                       // 0x08
    char _unk0x0C[0x4];
    Object_144A4EB00_2* p10;                // 0x10
    int n18;                                // 0x18
    char _unk0x1C[0x14];
    void* pfnAlloc;                         // 0x30
    void* pfnFree;                          // 0x38
    void* pOpaque;                          // 0x40
    char _unk0x48[0x18];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_00000001403C3130(Object_1403C3130*);   // 0x00000001403C3130
void* sub_00000001403C48E0(void*, void*, void*);   // 0x00000001403C48E0
int sub_00000001437F0DF0(void*, int);   // 0x00000001437F0DF0
int sub_00000001437F2300(Stream_140B5FE60*);   // 0x00000001437F2300
int sub_00000001437F32D0(void*, int, void*, int);   // 0x00000001437F32D0
void* sub_0000000144A4F070(void*, int, int);   // 0x0000000144A4F070
void sub_0000000144A4F100(void*, void*);   // 0x0000000144A4F100
bool sub_0000000144A4F150(void*, void*, void*, void*);   // 0x0000000144A4F150
int sub_0000000144A4F3A0(int);   // 0x0000000144A4F3A0
void* sub_0000000144A4F3B0(void*);   // 0x0000000144A4F3B0

// 0x0000000144A4EB00
unsigned char sub_0000000144A4EB00(void* pArg1, int nArg2, Object_144A4EB00_1** pArg3)
{
    Stream_140B5FE60 tLocal1;
    memset(&tLocal1, 0, 88);
    tLocal1.pfnAlloc = (void*)sub_0000000144A4F070;
    tLocal1.pfnFree = (void*)sub_0000000144A4F100;
    tLocal1.pOpaque = nullptr;
    tLocal1.n08 = 0;
    tLocal1.n18 = 0;
    int nLocal2 = nArg2 & 2 ? 9 : -1;
    int nLocal3 = sub_00000001437F32D0(&tLocal1, nLocal2, (void*)"1.2.11", 88);
    if (nLocal3 != 0)
        return 0;
    Object_144A4EB00* pLocal4 = nullptr;
    bool bLocal5 = true;
    if (nArg2 & 1)
    {
        int nLocal6 = sub_0000000144A4F3A0(0x436D705A);
        int nLocal7 = sub_0000000144A4F3A0(0);
        void* pLocal8 = sub_0000000144A4F3B0(sub_000000014033EFC0(pArg1));
        sub_00000001403C48E0(pArg3, &nLocal6, (void*)4);
        sub_00000001403C48E0(pArg3, &nLocal7, (void*)4);
        sub_00000001403C48E0(pArg3, &pLocal8, (void*)8);
        ++pLocal4;
        bLocal5 = sub_00000001403C3130((Object_1403C3130*)((long long)pArg3 + (long long)(*pArg3)->n04));
    }
    if (bLocal5)
    {
        tLocal1.p00 = sub_000000014033DC20(pArg1);
        tLocal1.n08 = (unsigned int)sub_000000014033EFC0(pArg1);
        while (tLocal1.n08 > 0)
        {
            Object_144A4EB00_2 tLocal9;
            tLocal1.p10 = &tLocal9;
            tLocal1.n18 = 0x10000;
            int nLocal10 = sub_00000001437F0DF0(&tLocal1, 4);
#line 131 "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\bgs-sdk\\6.3.1\\src\\common\\compression\\impl\\zlib\\zlib_impl.cpp"
            D2_ASSERT_TEXT(nLocal10 != -2, "result != (-2)");
            if (!sub_0000000144A4F150(&tLocal1, pArg3, &tLocal9, &pLocal4))
            {
                bLocal5 = false;
                break;
            }
        }
    }
    sub_00000001437F2300(&tLocal1);
    return bLocal5;
}
