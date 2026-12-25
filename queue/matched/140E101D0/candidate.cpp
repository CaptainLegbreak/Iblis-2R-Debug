// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140E101D0;
struct Object_140E101D0_1;
struct UNIT;
struct Object_140E101D0_1
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E101D0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0x2DB];
    int n2F0;                               // 0x2F0
};

extern int g_00000001499DD558[];   // 0x00000001499DD558
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140E101D0
void sub_0000000140E101D0(Object_140E101D0* pArg1, Object_140E101D0_1* pArg2)
{
    Object_140E101D0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 312);
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
        return;
    }
    if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q2.cpp", 320)) == 1)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 4);
        return;
    }
    if (nLocal3 == 1)
        return;
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    if (!pLocal1->n11)
        return;
    int nLocal6 = g_00000001499DD558[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal6 == 2 && nLocal5 == 515 && sub_00000001409A5180(pLocal2, 36, 4))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (nLocal6 != -1 && (unsigned long long)(long long)nLocal6 < 12)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, nLocal6);
}
