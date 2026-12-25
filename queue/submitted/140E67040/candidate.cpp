// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140E67040;
struct Object_140E67040_1;
struct Object_140E67040_2;
struct UNIT;
struct Object_140E67040_2
{
    char _unk0x00[0x4];
    unsigned char an04[1];                  // 0x04
};
struct Object_140E67040_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140E67040
{
    char _unk0x00[0x4];
    unsigned short n04;                     // 0x04
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
void* sub_00000001403A83B0(unsigned char, int);   // 0x00000001403A83B0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40

// 0x0000000140E67040
int sub_0000000140E67040(Object_140E67040_1* pArg1, int nArg2, UNIT* pArg3, UNIT* pArg4, Object_140E67040* pArg5, int nArg6)
{
    if (!pArg3 || !pArg4)
        return 0;
    if (!pArg5)
        return 0;
    Object_140E67040* pLocal1 = pArg5;
    int nLocal2 = sub_0000000140912590(pArg3, (unsigned int)nArg6 >> 16 & 0xFFFF, (unsigned short)(nArg6 & 0xFFFF));
    if (nLocal2 <= 0)
        return 0;
    int nLocal3 = 64;
    if (UnitGetType(pArg4) == 1)
    {
        int nLocal4 = UNITS_GetUnitClassId(pArg4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x515);
        unsigned char nLocal5 = pArg1->n106;
        Object_140E67040_2* pLocal6 = (Object_140E67040_2*)sub_00000001403A83B0(nLocal5, nLocal4);
        if (pLocal6)
        {
            if (pLocal6->an04[1] & gdwBitMasks[3])
                nLocal3 = 32;
            else if (pLocal6->an04[1] & gdwBitMasks[2])
                nLocal3 = 128;
        }
    }
    int nLocal7 = (int)sub_0000000140490FC0(UNITS_GetSeed(pArg3), 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Skills\\SkillItem.cpp", 0x523);
    if (nLocal7 >= nLocal3)
        return 0;
    pLocal1->n04 |= 8;
    return 1;
}
