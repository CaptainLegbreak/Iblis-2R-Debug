// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "D2HaltAssert.h"

struct Object_140B62580;
struct Object_140B62580_1;
struct Object_140B62580_2;
struct Object_140B62580
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};
struct Object_140B62580_1
{
    char _unk0x00[0x24];
    int n24;                            // 0x24
    int n28;                            // 0x28
};
struct Object_140B62580_2
{
    char _unk0x00[0x58];
    unsigned char n58;                  // 0x58
};

void* sub_00000001409AF930(unsigned char, int);   // 0x00000001409AF930
bool sub_0000000140B62500(void*, int, int);   // 0x0000000140B62500
// iblis: differs the types here are placeholders, and the code is the same
bool sub_0000000140B81580(void*, int, int);   // 0x0000000140B81580
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140B62580
bool DRLGOUTDOORS_TestOutdoorLevelPreset(unsigned char nArg1, Object_140B62580* pArg2, int nArg3, int nArg4, int nArg5, int nArg6, int nArg7)
{
    Object_140B62580_2* pLocal1 = (Object_140B62580_2*)pArg2->p18;
    int nLocal2 = 0;
    int nLocal3 = 0;
#line 196 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
    D2_HALT_ASSERT_TEXT(nArg6 >= 0, "nPad >= 0");
    if (!nArg5)
    {
        nLocal2 = 1;
        nLocal3 = 1;
    }
    else
    {
        Object_140B62580_1* pLocal4 = (Object_140B62580_1*)sub_00000001409AF930(nArg1, nArg5);
#line 207 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT_TEXT(!(pLocal4->n24 % 8), "(pctPresetDef->nSizeTileX % GENERIC_ROOM_SIZE) == 0");
#line 208 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Drlg\\Outdoors.cpp"
        D2_HALT_ASSERT_TEXT(!(pLocal4->n28 % 8), "(pctPresetDef->nSizeTileY % GENERIC_ROOM_SIZE) == 0");
        nLocal2 = pLocal4->n24 / 8;
        nLocal3 = pLocal4->n28 / 8;
    }
    if (nArg6)
    {
        if (nArg7 & 1)
        {
            nArg4 -= nArg6;
            nLocal3 += nArg6;
        }
        if (nArg7 & 2)
        {
            nLocal2 += nArg6;
        }
        if (nArg7 & 4)
        {
            nLocal3 += nArg6;
        }
        if (nArg7 & 8)
        {
            nArg3 -= nArg6;
            nLocal2 += nArg6;
        }
    }
    int nLocal5 = nArg4;
    for (; nLocal5 < nArg4 + nLocal3; ++nLocal5)
    {
        int nLocal6 = nArg3;
        for (; nLocal6 < nArg3 + nLocal2; ++nLocal6)
        {
            if (!sub_0000000140B81580(&pLocal1->n58, nLocal6, nLocal5))
            {
                return false;
            }
            if (!sub_0000000140B62500(pArg2, nLocal6, nLocal5))
            {
                return false;
            }
        }
    }
    return true;
}
