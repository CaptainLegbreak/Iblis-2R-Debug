// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F380B0;
struct Object_140F380B0_1;
struct UNIT;
struct Object_140F380B0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140F380B0
{
    char _unk0x00[0x14];
    unsigned char n14;                      // 0x14
};

extern int g_00000001499EE5E0[];   // 0x00000001499EE5E0
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140F380B0
void sub_0000000140F380B0(Object_140F380B0* pArg1, Object_140F380B0_1* pArg2)
{
    Object_140F380B0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, 19, 0);
    short nLocal4 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 348);
    if (nLocal3 == 1)
    {
        if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a3q3.cpp", 352)))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 4);
        return;
    }
    void* pLocal5 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20333367);
    if (pLocal5 && sub_00000001409A5180(pLocal2, 19, 5) && !sub_00000001409A5180(pLocal2, 19, 8))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 3);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 19, 6))
    {
        int nLocal6 = !sub_00000001409A5180(pLocal2, 19, 8) ? 1 : 0;
        int nLocal7 = !sub_00000001409A5180(pLocal2, 19, 7) ? 1 : 0;
        if (nLocal4 == 252 && nLocal7 != 0)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 5);
        else if (nLocal4 == 255 && nLocal6 != 0)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 6);
        else if (nLocal7 != 0)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 5);
        else if (nLocal6 != 0)
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 6);
        return;
    }
    if (sub_00000001409A5180(pLocal2, 19, 5))
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, 4);
        return;
    }
    if (pLocal1->n14 >= 4)
        return;
    if (pLocal5)
        return;
    int nLocal8 = g_00000001499EE5E0[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal8 != -1 && (unsigned long long)(long long)nLocal8 < 8)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal4, nLocal8);
}
