// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140F39260;
struct Object_140F39260_1;
struct Object_140F39260_2;
struct UNIT;
struct Object_140F39260_2
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    int n2C;                                // 0x2C
};
struct Object_140F39260_1
{
    char _unk0x00[0x8];
    D2GameStrc* p08;                        // 0x08
    char _unk0x10[0x1];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x1];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};
struct Object_140F39260
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
D2PlayerDataStrc* UnitGetPlayerInfo(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
UNIT* SUNIT_IterateUnitsOfType(D2GameStrc*, int, void*, int(*)(D2GameStrc*,UNIT*,void*));   // 0x0000000140C9B880
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void* sub_0000000140E1D750(void*, void*);   // 0x0000000140E1D750
int sub_0000000140F37A70(D2GameStrc*, void*, void*);   // 0x0000000140F37A70

// 0x0000000140F39260
void sub_0000000140F39260(Object_140F39260_1* pArg1, Object_140F39260* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180(UnitGetPlayerInfo(pArg2->p18)->ap40[nLocal1], 19, 0) || sub_00000001409A5180(UnitGetPlayerInfo(pArg2->p18)->ap40[nLocal1], 19, 7) || sub_00000001409A5180(UnitGetPlayerInfo(pArg2->p18)->ap40[nLocal1], 19, 8))
        {
            short nLocal2;
            void* pLocal3 = &nLocal2;
            unsigned char nLocal4 = (unsigned char)nLocal1;
            void* pLocal5 = sub_0000000140E1D750(pLocal3, &nLocal4);
            UNIT* pLocal6 = pArg2->p18;
            void* pLocal7 = pArg2->p00;
            sub_0000000140D9FA30(pLocal7, pLocal6, 0x20333367, pLocal5);
        }
    }
    void* pLocal8 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    Object_140F39260_1* pLocal9 = pArg1;
    void* pLocal10 = sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20333367);
    Object_140F39260_2* pLocal11 = (Object_140F39260_2*)(&pLocal9->n20);
    if (pLocal10)
        ++pLocal11->n1C;
    if (!sub_00000001409A5180(pLocal8, 19, 0))
    {
        if (pLocal10)
        {
            pLocal9->n13 = 4;
            pLocal9->n14 = 4;
            SUNIT_IterateUnitsOfType(pLocal9->p08, 0, nullptr, (int(*)(D2GameStrc*,UNIT*,void*))sub_0000000140F37A70);
            return;
        }
        if (sub_00000001409A5180(pLocal8, 19, 6) == 1)
        {
            pLocal11->n2C = 2;
            pLocal9->n14 = 5;
            if (!sub_00000001409A5180(pLocal8, 19, 7))
                pLocal9->n13 = 5;
            else if (!sub_00000001409A5180(pLocal8, 19, 8))
                pLocal9->n13 = 6;
            else
            {
                sub_00000001409A5220(pLocal8, 19, 0);
                pLocal9->n11 = 0;
            }
            return;
        }
        if (sub_00000001409A5180(pLocal8, 19, 5) == 1)
        {
            pLocal9->n14 = 3;
            pLocal9->n13 = 2;
        }
        if (sub_00000001409A5180(pLocal8, 19, 4) == 1 || sub_00000001409A5180(pLocal8, 19, 3) == 1)
        {
            pLocal9->n14 = 2;
            pLocal9->n13 = 2;
            return;
        }
        if (sub_00000001409A5180(pLocal8, 19, 2) == 1)
        {
            pLocal9->n14 = 3;
            pLocal9->n13 = 1;
            return;
        }
        return;
    }
    pLocal11->n2C = 2;
}
