// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140F39030;
struct Object_140F39030_1;
struct Object_140F39030_2;
struct UNIT;
struct Object_140F39030_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    UNIT* p18;                              // 0x18
};
struct Object_140F39030_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    unsigned char n20;                      // 0x20
};
struct Object_140F39030
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x40];
    void* ap40[1];                          // 0x40
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void* sub_0000000140E1D750(void*, void*);   // 0x0000000140E1D750

// 0x0000000140F39030
void sub_0000000140F39030(Object_140F39030* pArg1, Object_140F39030_2* pArg2)
{
    Object_140F39030* pLocal1 = pArg1;
    Object_140F39030_1* pLocal2 = (Object_140F39030_1*)(&pLocal1->n20);
    for (int nLocal3 = 0; nLocal3 < 3; ++nLocal3)
    {
        if (sub_00000001409A5180(UNITS_GetPlayerData(pArg2->p18)->ap40[nLocal3], 19, 0) || sub_00000001409A5180(UNITS_GetPlayerData(pArg2->p18)->ap40[nLocal3], 19, 7) || sub_00000001409A5180(UNITS_GetPlayerData(pArg2->p18)->ap40[nLocal3], 19, 8))
        {
            short nLocal4;
            void* pLocal5 = &nLocal4;
            unsigned char nLocal6 = (unsigned char)nLocal3;
            void* pLocal7 = sub_0000000140E1D750(pLocal5, &nLocal6);
            UNIT* pLocal8 = pArg2->p18;
            void* pLocal9 = pArg2->p00;
            sub_0000000140D9FA30(pLocal9, pLocal8, 0x20333367, pLocal7);
        }
    }
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x20333367))
        ++pLocal2->n1C;
    if (pLocal2->n20 && pLocal2->n1C == 1)
        pLocal2->n20 = 0;
}
