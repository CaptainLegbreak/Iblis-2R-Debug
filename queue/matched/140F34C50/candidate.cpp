// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F34C50;
struct Object_140F34C50_1;
struct UNIT;
struct Object_140F34C50_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F34C50
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
};

extern int g_00000001499EDAE8[];   // 0x00000001499EDAE8
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140F34C50
void sub_0000000140F34C50(Object_140F34C50* pArg1, Object_140F34C50_1* pArg2)
{
    Object_140F34C50* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 17, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, 17, 13);
    short nLocal5 = UNITS_GetUnitClassId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 175);
    if (nLocal3 == 1 && nLocal4 == 0)
        return;
    void* pLocal6 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20626262);
    if (pLocal6)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (nLocal3 == 1)
    {
        if (sub_0000000140DA0AC0(pLocal1, UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q1.cpp", 191)))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 4);
        return;
    }
    if (!pLocal1->n11)
        return;
    if (pLocal1->n14 >= 4)
        return;
    int nLocal7 = g_00000001499EDAE8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal7 != -1 && (unsigned long long)(long long)nLocal7 < 6)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, nLocal7);
}
