// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstdlib>
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140A2A9E0_1;
struct Object_140B71350;
struct Object_140B71350
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
    char _unk0x30[0x18];
    int n48;                                // 0x48
    int n4C;                                // 0x4C
};
struct Object_140A2A9E0_1
{
    char _unk0x00[0x68];
    int n68;                                // 0x68
    int n6C;                                // 0x6C
    int n70;                                // 0x70
    int n74;                                // 0x74
    char _unk0x78[0x20];
    void* p98;                              // 0x98
};

void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void sub_00000001409D1630(int*, int*);   // 0x00000001409D1630
void* sub_0000000140A2A9E0(unsigned char, Object_140A2A9E0_1*, int, int, int, int, int);   // 0x0000000140A2A9E0
void* sub_0000000140B3A090(unsigned char, void*, unsigned char, unsigned char);   // 0x0000000140B3A090
bool sub_0000000140B71240(int);   // 0x0000000140B71240

// 0x0000000140B71350
int sub_0000000140B71350(unsigned char nArg1, Object_140A2A9E0_1* pArg2, int nArg3, int nArg4, long long nArg5, int nArg6)
{
    unsigned char nLocal1 = (unsigned char)((unsigned long long)(nArg5 & 0x3F00000) >> 20);
    if ((nLocal1 < 8 ? 1 : 0) == 0)
    {
        sub_00000001409A7A00();
#line 699 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\RoomTile.cpp"
        D2_ASSERT_FAIL("bWarpNum < LEVEL_VIS_MAX");
        sub_00000001409AC000();
        exit(-1);
    }
    bool bLocal2 = sub_0000000140B71240(nArg6);
    Object_140B71350* pLocal3 = (Object_140B71350*)sub_0000000140B3A090(nArg1, pArg2->p98, nLocal1, bLocal2);
    if (!pLocal3)
        return 0;
    int nLocal4 = nArg3 - pArg2->n68;
    int nLocal5 = nArg4 - pArg2->n6C;
    if (nLocal4 == pArg2->n70 || nLocal5 == pArg2->n74)
        return 0;
    sub_00000001409D1630(&nLocal4, &nLocal5);
    nLocal4 += pLocal3->n48;
    nLocal5 += pLocal3->n4C;
    sub_0000000140A2A9E0(nArg1, pArg2, 5, pLocal3->n2C, 0, nLocal4, nLocal5);
    return 1;
}
