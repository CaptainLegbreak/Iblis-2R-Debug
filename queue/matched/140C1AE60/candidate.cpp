// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C1AE60;
struct Object_140C1AE60_1;
struct UNIT;
struct Object_140C1AE60_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140C1AE60
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
};

int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
int UNITS_GetUnitClassId(void*, void*, int);   // 0x00000001409F3E10
// iblis: differs the function keeps 3 parameters
unsigned int UNITS_GetUnitMode(UNIT const*);   // 0x00000001409F3EF0
int sub_0000000140C9B2D0(void*, void*, int);   // 0x0000000140C9B2D0

// 0x0000000140C1AE60
int sub_0000000140C1AE60(Object_140C1AE60_1* pArg1, Object_140C1AE60* pArg2)
{
    UNIT* pLocal1 = pArg2->p08;
    switch ((int)UNITS_GetUnitMode((UNIT const*)pLocal1))
    {
    case 0:
    case 12:
        return 1;
    }
    int nLocal2 = UNITS_GetUnitClassId(pLocal1, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterMode.cpp", 0x5C9);
    unsigned char nLocal3 = pArg1->n106;
    if (!sub_000000014049F0B0(nLocal3, nLocal2, 3))
        return 0;
    sub_0000000140C9B2D0(pArg1, pLocal1, 3);
    return 1;
}
