// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2MonsterModeEvent;
struct Object_140E127E0;
struct Object_140E127E0_1;
struct Object_140E127E0_2;
struct UNIT;
struct Object_140E127E0_2
{
    char _unk0x00[0xD8];
    int nD8;                                // 0xD8
    char _unk0xDC[0x26];
    unsigned char n102;                     // 0x102
};
struct Object_140E127E0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    UNIT* p18;                              // 0x18
    char _unk0x20[0x8];
    void* p28;                              // 0x28
};
struct Object_140E127E0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};
struct D2MonsterModeEvent
{
    void* _unk0x00[6];
};

extern int g_00000001499DE0D8[];   // 0x00000001499DE0D8
int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140C16DB0(UNIT*, int, D2MonsterModeEvent*);   // 0x0000000140C16DB0
void D2GAME_ModeChange(D2GameStrc*, D2MonsterModeEvent*, int);   // 0x0000000140C16F40
void sub_0000000140D9F560(void*, void*, short, int);   // 0x0000000140D9F560
int sub_0000000140DA0AC0(void*, int);   // 0x0000000140DA0AC0

// 0x0000000140E127E0
void sub_0000000140E127E0(Object_140E127E0* pArg1, Object_140E127E0_1* pArg2)
{
    Object_140E127E0* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140BC9360(pLocal1->p08, pArg2->p18);
    int nLocal3 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0);
    int nLocal4 = sub_00000001409A5180(pLocal2, pLocal1->n2F0, 13);
    short nLocal5 = UnitGetClassEx(pArg2->p10, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 871);
    Object_140E127E0_2* pLocal6 = (Object_140E127E0_2*)(&pLocal1->n20);
    if (nLocal5 == 527)
    {
        if (pLocal1->n14 == 6)
        {
            D2MonsterModeEvent tLocal7;
            sub_0000000140C16DB0(pArg2->p10, 12, &tLocal7);
            D2GAME_ModeChange(pArg2->p00, &tLocal7, 1);
            return;
        }
        return;
    }
    else if (nLocal5 == 513)
    {
        if (pLocal1->n14 == 4)
        {
            if (!sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20656369) && pLocal6->nD8 == 0)
                sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 3);
            return;
        }
        if ((sub_00000001409A5180(pLocal2, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal2, pLocal1->n2F0, 15)) && !pLocal6->n102 && sub_00000001409A5180(pLocal2, 37, 8) && !sub_00000001409A5180(pLocal2, pLocal1->n2F0, 7) && !sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20327274) && !sub_00000001409A5180(pLocal2, 37, 8))
            sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
    }
    if (sub_00000001409A5180(pLocal2, pLocal1->n2F0, 1))
    {
        if (nLocal5 == 512 && sub_00000001409A5180(pLocal2, 37, 9))
            return;
        if (nLocal5 == 513 && sub_00000001409A5180(pLocal2, 37, 8))
            return;
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 5);
        return;
    }
    if (sub_0000000140DA0AC0(pLocal1, UnitGetIdEx(pArg2->p18, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Quests\\a5q3.cpp", 923)) == 1)
    {
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, 6);
        return;
    }
    if (nLocal3 == 1)
        return;
    if (pLocal1->n14 >= 5 && nLocal4 == 0)
        return;
    if (!pLocal1->n11)
        return;
    int nLocal8 = g_00000001499DE0D8[(unsigned long long)(unsigned int)pLocal1->n14];
    if (nLocal8 != -1 && (unsigned long long)(long long)nLocal8 < 10)
        sub_0000000140D9F560(pLocal1, pArg2->p28, nLocal5, nLocal8);
}
