// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct Object_140F17CF0;
struct UNIT;
struct Object_140F17CF0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50

// 0x0000000140F17CF0
unsigned char sub_0000000140F17CF0(Object_140F17CF0* pArg1, short nArg2, UNIT* pArg3, void* pArg4)
{
    if (nArg2 == 154)
    {
        if (sub_00000001409A5180(pArg4, 3, 0) == 1)
            return 0;
        if (pArg1->n14 == 1 && !sub_00000001409A5180(pArg4, 3, 1))
            return 1;
        if (STATLIST_GetUnitBaseStat(pArg3, 12, 0) >= 8 && sub_0000000140C08760(SUNIT_GetGameFromUnit(pArg3), pArg3, 0x206D6468))
            return 1;
    }
    return 0;
}
