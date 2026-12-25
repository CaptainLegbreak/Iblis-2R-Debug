// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140F179C0;
struct Object_140F179E0;
struct Object_140F179E0_1;
struct UNIT;
struct Object_140F179E0_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    char _unk0x02[0x96];
    int n98;                                // 0x98
    int n9C;                                // 0x9C
};
struct Object_140F179E0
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
struct Object_140F179C0
{
    char _unk0x00[0x11];
    unsigned char n11;                      // 0x11
    char _unk0x12[0x2];
    unsigned char n14;                      // 0x14
    char _unk0x15[0xB];
    unsigned char n20;                      // 0x20
};

int sub_00000001409A5180(void*, int, int);   // 0x00000001409A5180
D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void* sub_0000000140C08760(void*, void*, int);   // 0x0000000140C08760
void sub_0000000140D9FA30(void*, void*, int, void*);   // 0x0000000140D9FA30
void* sub_0000000140E1D750(void*, void*);   // 0x0000000140E1D750
void sub_0000000140F179C0(Object_140F179C0*);   // 0x0000000140F179C0

// 0x0000000140F179E0
void sub_0000000140F179E0(Object_140F179C0* pArg1, Object_140F179E0* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        if (sub_00000001409A5180(UNITS_GetPlayerData(pArg2->p18)->ap40[nLocal1], 3, 0))
        {
            short nLocal2;
            void* pLocal3 = &nLocal2;
            unsigned char nLocal4 = (unsigned char)nLocal1;
            void* pLocal5 = sub_0000000140E1D750(pLocal3, &nLocal4);
            UNIT* pLocal6 = pArg2->p18;
            void* pLocal7 = pArg2->p00;
            sub_0000000140D9FA30(pLocal7, pLocal6, 0x206D6468, pLocal5);
        }
    }
    Object_140F179C0* pLocal8 = pArg1;
    if (sub_0000000140C08760(pArg2->p00, pArg2->p18, 0x206D6468))
    {
        if (!pLocal8->n11)
            return;
        if (pLocal8->n14 == 5)
            return;
        Object_140F179E0_1* pLocal9 = (Object_140F179E0_1*)(&pLocal8->n20);
        ++pLocal9->n9C;
        if (pLocal9->n9C == 1 && pLocal9->n01 && pLocal9->n98 == 2)
            sub_0000000140F179C0(pLocal8);
    }
}
