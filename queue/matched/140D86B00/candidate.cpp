// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

enum
{
    UNIT_PLAYER = 0,
};
struct Object_140C9ED20;
struct Object_140D86B00;
struct Object_140D86B00_1;
struct UNIT;
struct Object_140D86B00_1
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    Object_140D86B00_1* p08;                // 0x08
};
struct Object_140D86B00
{
    char _unk0x00[0x8];
    Object_140D86B00_1* p08;                // 0x08
};

int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
void sub_0000000140C7AB40(void*, void*);   // 0x0000000140C7AB40
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80
void* sub_0000000140D87990(void*, unsigned short);   // 0x0000000140D87990
int sub_0000000140D87A40(void*, int);   // 0x0000000140D87A40
void* sub_0000000140D883B0(void*);   // 0x0000000140D883B0
int sub_0000000140F2FBF0(void*, void*, void*);   // 0x0000000140F2FBF0
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140D86B00
int sub_0000000140D86B00(Object_140C9ED20* pArg1, unsigned short nArg2, UNIT* hPlayer)
{
    void* pLocal1 = nullptr;
    Object_140D86B00* ptParty = (Object_140D86B00*)sub_0000000140D87990(pArg1, nArg2);
    Object_140D86B00_1* ptNode = nullptr;
    int nLocal2 = UNITS_GetUnitId(hPlayer, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp", 247);
    if (!ptParty || UnitGetType(hPlayer))
    {
#line 251 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT(ptParty);
#line 252 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
        D2_ASSERT(UnitGetType(hPlayer) == UNIT_PLAYER);
        return 0;
    }
    if (sub_0000000140D87A40(ptParty, nLocal2))
        return 1;
    ptNode = (Object_140D86B00_1*)sub_0000000140D883B0(sub_0000000141A00380());
#line 262 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Unit\\Party.cpp"
    D2_ASSERT(ptNode);
    ptNode->n00 = nLocal2;
    ptNode->p08 = ptParty->p08;
    ptParty->p08 = ptNode;
    sub_0000000140C7AB40(pArg1, hPlayer);
    ptNode = ptNode->p08;
    while (ptNode)
    {
        pLocal1 = SUNIT_GetServerUnit(pArg1, 0, ptNode->n00);
        if (pLocal1)
        {
            sub_0000000140F2FBF0(pArg1, hPlayer, pLocal1);
            sub_0000000140F2FBF0(pArg1, pLocal1, hPlayer);
        }
        ptNode = ptNode->p08;
    }
    return 1;
}
