// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B62580;
struct Object_140B64340_1;
struct Object_140B62EC0;
struct Object_140B62EC0_1;
struct Object_140B62EC0_2;
struct Object_140B62EC0_3;
struct Object_140B62EC0_4;
struct Object_140B62EC0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B62EC0_1
{
    char _unk0x00[0xB0];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B62EC0_3
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_140B62EC0_2
{
    long long n00;                      // 0x00
    char _unk0x08[0x8];
    Object_140B62EC0_3 a10[256];
};
struct Object_140B62EC0_4
{
    long long _unk0x00[1];
};

int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
bool DRLGOUTDOORS_TestOutdoorLevelPreset(unsigned char, Object_140B62580*, int, int, int, int, int);   // 0x0000000140B62580
void sub_0000000140B629A0(unsigned char, Object_140B64340_1*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
extern "C" void exit(int);

// 0x0000000140B62EC0
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char nArg1, Object_140B62EC0* pArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    Object_140B62EC0_1* pLocal1 = (Object_140B62EC0_1*)pArg2->p18;
    int nLocal2 = pLocal1->nB0 - 2;
    int nLocal3 = pLocal1->nB4 - 2;
    int nLocal4 = nLocal2 * nLocal3;
    if (!nLocal4)
    {
        return 0;
    }
    if ((nLocal4 < 256) == false)
    {
        sub_00000001409A7A00();
#line 438 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("nSizeP < MAX_POINT_LIST");
        sub_00000001409AC000();
        exit(-1);
    }
    int nLocal5 = 0;
    nLocal5 = 0;
    Object_140B62EC0_2 tLocal6;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        tLocal6.a10[nLocal5].n00 = nLocal5 % nLocal2;
        tLocal6.a10[nLocal5].n04 = nLocal5 / nLocal2;
    }
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        int nLocal7 = sub_0000000140491100(&pArg2->n1E4, nLocal4);
        int nLocal8 = sub_0000000140491100(&pArg2->n1E4, nLocal4);
        tLocal6.n00 = ((long long*)((char*)&tLocal6 + 16))[nLocal7];
        *(Object_140B62EC0_4*)&((long long*)((char*)&tLocal6 + 16))[nLocal7] = *(Object_140B62EC0_4*)&((long long*)((char*)&tLocal6 + 16))[nLocal8];
        ((long long*)((char*)&tLocal6 + 16))[nLocal8] = tLocal6.n00;
    }
    nLocal5 = 0;
    for (; nLocal5 < nLocal4; ++nLocal5)
    {
        int nLocal9 = tLocal6.a10[nLocal5].n00 + 1;
        int nLocal10 = tLocal6.a10[nLocal5].n04 + 1;
        if (DRLGOUTDOORS_TestOutdoorLevelPreset(nArg1, (Object_140B62580*)pArg2, nLocal9, nLocal10, nArg3, nArg5, nArg6))
        {
            sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nLocal9, nLocal10, nArg3, nArg4, 0);
            return 1;
        }
    }
    return 0;
}
