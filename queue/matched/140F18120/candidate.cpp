// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140F18120;
struct Object_140F18120_1;
struct Object_140F18120_2;
struct UNIT;
struct Object_140F18120_2
{
    char _unk0x00[0x9C];
    int n9C;                                // 0x9C
    char _unk0xA0[0x1];
    unsigned char nA1;                      // 0xA1
};
struct Object_140F18120_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140F18120
{
    char _unk0x00[0x13];
    unsigned char n13;                      // 0x13
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x2CF];
    int n2F0;                               // 0x2F0
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void* sub_0000000140E1D750(void*, void*);   // 0x0000000140E1D750

// 0x0000000140F18120
void sub_0000000140F18120(Object_140F18120* pArg1, Object_140F18120_1* pArg2)
{
    Object_140F18120* pLocal1 = pArg1;
    for (int nLocal2 = 0; nLocal2 < 3; ++nLocal2)
    {
        if (sub_00000001409A5180(UNITS_GetPlayerData(pArg2->p18)->ap40[nLocal2], 3, 0))
        {
            short nLocal3;
            void* pLocal4 = &nLocal3;
            unsigned char nLocal5 = (unsigned char)nLocal2;
            void* pLocal6 = sub_0000000140E1D750(pLocal4, &nLocal5);
            UNIT* pLocal7 = pArg2->p18;
            void* pLocal8 = pArg2->p00;
            sub_0000000140D9FA30(pLocal8, pLocal7, 0x206D6468, pLocal6);
        }
    }
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x206D6468))
    {
        Object_140F18120_2* pLocal9 = (Object_140F18120_2*)(&pLocal1->n20);
        ++pLocal9->n9C;
        pLocal9->nA1 = 1;
    }
    void* pLocal10 = sub_0000000140BC9360(pArg2->p00, pArg2->p18);
    if (sub_00000001409A5180(pLocal10, pLocal1->n2F0, 0) || sub_00000001409A5180(pLocal10, pLocal1->n2F0, 15))
        return;
    if (sub_00000001409A5180(pLocal10, 3, 2) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 2;
        return;
    }
    if (sub_00000001409A5180(pLocal10, 3, 3) == 1)
    {
        pLocal1->n13 = 1;
        pLocal1->n14 = 3;
    }
}
