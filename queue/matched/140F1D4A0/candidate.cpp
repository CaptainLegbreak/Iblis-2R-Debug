// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F1D4A0;
struct Object_140F1D4A0_1;
struct Object_140F1D4A0_2;
struct UNIT;
struct Object_140F1D4A0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x83];
    unsigned char n84;                      // 0x84
    char _unk0x85[0x83];
    unsigned char n108;                     // 0x108
};
struct Object_140F1D4A0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F1D4A0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

extern int g_00000001499EB0E0[];   // 0x00000001499EB0E0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0950(void*, int);   // 0x0000000140DA0950
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140F1D4A0
void sub_0000000140F1D4A0(Object_140F1D4A0* pArg1, Object_140F1D4A0_1* pArg2)
{
    Object_140F1D4A0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 6, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, 6, 13);
    int nLocal5 = sub_00000001409A5180(pLocal2, 6, 1);
    short nLocal6 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 233);
    Object_140F1D4A0_2* pLocal7 = (Object_140F1D4A0_2*)(&pLocal1->n20);
    int nLocal8 = UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 235);
    switch (nLocal6)
    {
    case 265:
        if (sub_0000000140DA0950(&pLocal7->n00, nLocal8))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal6, 3);
            return;
        }
        break;
    case 148:
        if (sub_0000000140DA0950(&pLocal7->n84, nLocal8))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal6, 3);
            return;
        }
        break;
    case 150:
        if (sub_0000000140DA0950(&pLocal7->n108, nLocal8))
        {
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal6, 3);
            return;
        }
    }
    if (nLocal5 != 0)
    {
        if (nLocal6 == 265 || nLocal6 == 148 || nLocal6 == 150)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal6, 4);
        else
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal6, 3);
        return;
    }
    if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a1q6.cpp", 272)) == 1)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal6, 4);
        return;
    }
    if (pLocal1->n14 == 1 && nLocal6 == 265 && nLocal3 == 0 && nLocal5 == 0)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal6, 0);
        return;
    }
    if (!pLocal1->n14)
        return;
    if (nLocal3 == 1 && nLocal4 == 0)
        return;
    if (pLocal1->n14 >= 4 && nLocal4 == 0)
        return;
    if (nLocal3 == 1 && nLocal4 == 1)
        return;
    int nLocal9 = g_00000001499EB0E0[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal9 != -1 && (unsigned long long)(long long)nLocal9 < 6)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal6, nLocal9);
}
