// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F174F0;
struct Object_140F174F0_1;
struct UNIT;
struct Object_140F174F0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F174F0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

extern int g_00000001499EA848[];   // 0x00000001499EA848
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560

// 0x0000000140F174F0
void sub_0000000140F174F0(Object_140F174F0* pArg1, Object_140F174F0_1* pArg2)
{
    Object_140F174F0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 3, 13);
    int nLocal4 = sub_00000001409A5180(pLocal2, 3, 0);
    short nLocal5 = UNITS_GetUnitClassId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q3.cpp", 253);
    if (nLocal4 == 1 && nLocal3 == 0)
        return;
    void* pLocal6 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x206D6468);
    if (pLocal6)
    {
        if (STATLIST_GetUnitBaseStat(pArg2->p18, 12, 0) < 8)
            return;
        if (sub_00000001409A5180(pLocal2, 3, 0))
            return;
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (nLocal4 == 1)
        return;
    if (!pLocal1->n14)
        return;
    if (pLocal1->n14 == 4)
        return;
    int nLocal7 = g_00000001499EA848[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal7 != -1 && (unsigned long long)(long long)nLocal7 < 6)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, nLocal7);
}
