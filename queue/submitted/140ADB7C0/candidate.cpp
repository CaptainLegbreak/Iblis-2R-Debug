// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140ADB7C0;
struct UNIT;
struct Object_140ADB7C0
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct UNIT
{
    char _unk0x00[0x4C];
    int n4C;                                // 0x4C
    char _unk0x50[0xC];
    int nSeqCurrentFramePrecise;            // 0x5C
};

extern int g_0000000145CECAF0[];   // 0x0000000145CECAF0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_0000000140618EF0(void*);   // 0x0000000140618EF0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
int sub_00000001409F5CC0(void*);   // 0x00000001409F5CC0
int sub_00000001409FB770(void*, int);   // 0x00000001409FB770

// 0x0000000140ADB7C0
int sub_0000000140ADB7C0(UNIT* hUnit, int nArg2)
{
#line 29 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
    D2_ASSERT(hUnit);
    unsigned int nLocal1 = UNITS_GetUnitMode((UNIT const*)hUnit);
    if (nArg2 != 0)
    {
        int nLocal2;
        if (nLocal1 == 14)
            nLocal2 = hUnit->n4C >> 8;
        else
            nLocal2 = hUnit->nSeqCurrentFramePrecise >> 8;
        Object_140ADB7C0* monsterInfo = (Object_140ADB7C0*)sub_0000000140618EF0(hUnit);
#line 46 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp"
        D2_ASSERT(monsterInfo != nullptr);
        int nLocal3 = monsterInfo->n2C;
        monsterInfo->n2C = nLocal2;
        int nLocal4 = sub_00000001409F5CC0(hUnit);
        if (nLocal4 == 0)
            return -1;
        if (nLocal3 == -1)
        {
            if (nLocal4 != 1 && nLocal4 != 2)
                return -1;
        }
        else
        {
            unsigned char nLocal5 = 0;
            for (int nLocal6 = nLocal3 + 1; nLocal6 <= nLocal2; ++nLocal6)
            {
                int nLocal7 = sub_00000001409FB770(hUnit, nLocal6);
                if (nLocal7 == 1 || nLocal7 == 2)
                {
                    nLocal5 = 1;
                    break;
                }
            }
            if (!nLocal5)
                return -1;
        }
    }
    int nLocal8 = g_0000000145CECAF0[(int)nLocal1];
    if (nLocal8 == 0)
        return -1;
    int nLocal9 = UNITS_GetUnitClassId(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Common\\src\\Monsters\\Monsters.cpp", 108);
    unsigned char nLocal10 = UNITS_GetDataSet((UNIT const*)hUnit);
    long long nLocal11 = (long long)sub_00000001403A85A0(nLocal10, nLocal9);
    short* pLocal12 = (short*)(nLocal11 + (long long)nLocal8);
    return *pLocal12;
}
