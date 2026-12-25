// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EAA5A0;
struct Object_140EAA5A0_1;
struct UNIT;
struct Object_140EAA5A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140EAA5A0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
};

extern int g_00000001499E7900[];   // 0x00000001499E7900
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140EAA5A0
void sub_0000000140EAA5A0(Object_140EAA5A0* pArg1, Object_140EAA5A0_1* pArg2)
{
    Object_140EAA5A0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    short nLocal3 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 119);
    if (sub_00000001409A5180(pLocal2, 13, 1))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 1);
        return;
    }
    if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a2q5.cpp", 127)))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, 2);
        return;
    }
    if (!pLocal1->n11)
        return;
    if (!pLocal1->n14)
        return;
    int nLocal4 = sub_00000001409A5180(pLocal2, 13, 0);
    int nLocal5 = sub_00000001409A5180(pLocal2, 13, 13);
    if (nLocal4 == 1 && nLocal5 == 0)
        return;
    if (pLocal1->n14 >= 2 && nLocal5 == 0)
        return;
    int nLocal6 = g_00000001499E7900[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 4)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal3, nLocal6);
}
