// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F3D810;
struct Object_140F3D810_1;
struct UNIT;
struct Object_140F3D810_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F3D810
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

extern int g_00000001499EF310[];   // 0x00000001499EF310
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140F3D810
void sub_0000000140F3D810(Object_140F3D810* pArg1, Object_140F3D810_1* pArg2)
{
    Object_140F3D810* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 22, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, 22, 13);
    short nLocal5 = UNITS_GetUnitClassId(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 250);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 11))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (nLocal3 == 1)
    {
        if (sub_0000000140DA0AC0(pLocal1, UNITS_GetUnitId(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q6.cpp", 260)) == 1)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 6);
        return;
    }
    if (pLocal1->n14 >= 6)
    {
        if (nLocal4 == 1)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 6);
        return;
    }
    int nLocal6 = g_00000001499EF310[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 8)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, nLocal6);
}
