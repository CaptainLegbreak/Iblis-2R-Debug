// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2SeedStrc;
struct Object_140EDBF60;
struct Object_140EDBF60_1;
struct UNIT;
struct Object_140EDBF60_1
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};
struct Object_140EDBF60
{
    Object_140EDBF60_1* p00;                // 0x00
    char _unk0x08[0x8];
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    int n24;                                // 0x24
};

D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_0000000140CC9740(D2GameStrc*, UNIT*, int, UNIT*);   // 0x0000000140CC9740
void sub_0000000140CC9980(D2GameStrc*, UNIT*, int);   // 0x0000000140CC9980

// 0x0000000140EDBF60
void sub_0000000140EDBF60(D2GameStrc* pArg1, UNIT* pArg2, Object_140EDBF60* pArg3)
{
    UNIT* pLocal1 = pArg3->p10;
    int nLocal2 = pArg3->n20;
    int nLocal3 = pArg3->n24;
    D2SeedStrc* pLocal4 = UNITS_GetSeed(pArg2);
    Object_140EDBF60_1* pLocal5 = pArg3->p00;
    if (pLocal5->n44 != 0)
    {
        sub_0000000140CC9980(pArg1, pArg2, 50);
        return;
    }
    if (nLocal3 != 0)
    {
        pLocal5->n44 = 1;
        sub_0000000140CC9740(pArg1, pArg2, 4, pLocal1);
        return;
    }
    sub_0000000140CC9980(pArg1, pArg2, 10);
}
