// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDC030;
struct UNIT;
struct Object_140EDC030
{
    char _unk0x00[0x10];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
int sub_00000001409F8B50(void*);   // 0x00000001409F8B50
int sub_0000000140CC8380(D2GameStrc*, UNIT*, UNIT*, unsigned short);   // 0x0000000140CC8380
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9B00(UNIT*, int, int, unsigned char);   // 0x0000000140CC9B00

// 0x0000000140EDC030
void sub_0000000140EDC030(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDC030* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    if (nLocal3 != 0)
    {
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    int nLocal5 = sub_00000001409F8B50(pArg2);
    if (nLocal5 < 0)
        nLocal5 = 0;
    if (nLocal5 > 100)
        nLocal5 = 100;
    sub_0000000140CC9B00(pArg2, 0, 100 - nLocal5 >> 1, 0);
    sub_0000000140CC8380(pArg1, pArg2, pLocal1, 7);
}
