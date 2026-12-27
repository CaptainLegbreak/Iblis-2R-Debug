// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2Assert.h"

// The report alone: the condition is tested by the statement around it.
#define D2_ASSERT_FAIL(text) \
    ((void)(([](...) -> bool { \
        static D2AssertSite site = { __FILE__, __LINE__, "", "Assertion Failed", text, true }; \
        return D2_ReportAssert(&site); }() && (__debugbreak(), 0))))

struct Object_140B62580;
struct Object_140B64340_1;
struct Object_140B63180;
struct Object_140B63180_1;
struct Object_140B63180_2;
struct Object_140B63180_3;
struct Object_140B63180_4;
struct Object_140B63180_5;
struct Object_140B63180
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_140B63180_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    char _unk0x20[0x1C4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_140B63180_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
    char _unk0x59[0x57];
    int nB0;                            // 0xB0
    int nB4;                            // 0xB4
};
struct Object_140B63180_4
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct alignas(8) Object_140B63180_3
{
    void* p00;                          // 0x00
    Object_140B63180_4 a08[256];
};
struct Object_140B63180_5
{
    long long _unk0x00[1];
};

extern char g_0000000145CFB008[];   // 0x0000000145CFB008
int sub_0000000140491100(void*, int);   // 0x0000000140491100
void sub_00000001409A7A00();   // 0x00000001409A7A00
void sub_00000001409AC000();   // 0x00000001409AC000
void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
bool DRLGOUTDOORS_TestOutdoorLevelPreset(unsigned char, Object_140B62580*, int, int, int, int, int);   // 0x0000000140B62580
void sub_0000000140B629A0(unsigned char, Object_140B64340_1*, int, int, int, int, unsigned char);   // 0x0000000140B629A0
int DRLGOUTDOORS_SpawnOutdoorLevelPreset(unsigned char, void*, int, int, int, int);   // 0x0000000140B62EC0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_0000000140B818B0(void*, int, int);   // 0x0000000140B818B0
extern "C" void exit(int);

extern unsigned char g_0000000145CFB018[];   // 0x0000000145CFB018

// 0x0000000140B63180
int DRLGOUTDOORS_SpawnRandomOutdoorDS1(unsigned char nArg1, Object_140B63180_1* pArg2, int nArg3, int nArg4)
{
    Object_140B63180* pLocal1 = (Object_140B63180*)sub_00000001409AF930(nArg1, nArg3);
    if ((pLocal1->n24 == 8) == false)
    {
        sub_00000001409A7A00();
#line 494 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("pctPresetDef->nSizeTileX == 8");
        sub_00000001409AC000();
        exit(-1);
    }
    if ((pLocal1->n28 == 8) == false)
    {
        sub_00000001409A7A00();
#line 495 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("pctPresetDef->nSizeTileY == 8");
        sub_00000001409AC000();
        exit(-1);
    }
    Object_140B63180_2* pLocal2 = (Object_140B63180_2*)pArg2->p18;
    int nLocal3 = pLocal2->nB0 - 2;
    int nLocal4 = pLocal2->nB4 - 2;
    int nLocal5 = nLocal3 * nLocal4;
    if (!nLocal5)
    {
        return 0;
    }
    int nLocal6 = 0;
    if ((nLocal5 < 256) == false)
    {
        sub_00000001409A7A00();
#line 513 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_ASSERT_FAIL("nSizeP < MAX_POINT_LIST");
        sub_00000001409AC000();
        exit(-1);
    }
    nLocal6 = 0;
    Object_140B63180_3 tLocal7;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        tLocal7.a08[nLocal6].n00 = nLocal6 % nLocal3;
        tLocal7.a08[nLocal6].n04 = nLocal6 / nLocal3;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        int nLocal8 = sub_0000000140491100(&pArg2->n1E4, nLocal5);
        int nLocal9 = sub_0000000140491100(&pArg2->n1E4, nLocal5);
        long long nLocal10 = ((long long*)((char*)&tLocal7 + 8))[nLocal8];
        *(Object_140B63180_5*)&((long long*)((char*)&tLocal7 + 8))[nLocal8] = *(Object_140B63180_5*)&((long long*)((char*)&tLocal7 + 8))[nLocal9];
        ((long long*)((char*)&tLocal7 + 8))[nLocal9] = nLocal10;
    }
    nLocal6 = 0;
    for (; nLocal6 < nLocal5; ++nLocal6)
    {
        int nLocal11 = tLocal7.a08[nLocal6].n00 + 1;
        int nLocal12 = tLocal7.a08[nLocal6].n04 + 1;
        tLocal7.p00 = sub_0000000140B818B0(&pLocal2->n58, nLocal11, nLocal12);
        if ((long long)tLocal7.p00 & 128)
        {
            int nLocal13 = 0;
            for (; nLocal13 < 8; ++nLocal13)
            {
                int nLocal14 = nLocal11 + (char)((unsigned char*)g_0000000145CFB008)[nLocal13];
                int nLocal15 = nLocal12 + (char)g_0000000145CFB018[nLocal13];
                if (DRLGOUTDOORS_TestOutdoorLevelPreset(nArg1, (Object_140B62580*)pArg2, nLocal14, nLocal15, nArg3, 0, 15))
                {
                    sub_0000000140B629A0(nArg1, (Object_140B64340_1*)pArg2, nLocal14, nLocal15, nArg3, nArg4, 0);
                    return 1;
                }
            }
        }
    }
    return DRLGOUTDOORS_SpawnOutdoorLevelPreset(nArg1, pArg2, nArg3, nArg4, 0, 15);
}
