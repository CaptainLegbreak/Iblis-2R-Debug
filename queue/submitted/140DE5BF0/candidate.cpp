// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2DamageStrc;
struct D2GameStrc;
struct D2StatListStrc;
struct D2UnitStrc;
struct Object_140BC19B0;
struct Object_140DE5BF0;
struct Object_140DE5BF0_1;
struct UNIT;
struct Object_140DE5BF0_1
{
    D2GameStrc* p00;                        // 0x00
    char _unk0x08[0x10];
    Object_140DE5BF0* p18;                  // 0x18
};
struct Object_140DE5BF0
{
    UNIT* p00;                              // 0x00
    D2DamageStrc* p08;                      // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    float f18;                              // 0x18
};
struct D2DamageStrc
{
    char _unk0x00[0x4];
    unsigned short wResultFlags;            // 0x04
    char _unk0x06[0x11A];
    int n120;                               // 0x120
    int n124;                               // 0x124
    int n128;                               // 0x128
    char _unk0x12C[0x4];
    int n130;                               // 0x130
    int n134;                               // 0x134
    char _unk0x138[0x11];
    unsigned char n149;                     // 0x149
    char _unk0x14A[0x2];
    int n14C;                               // 0x14C
    char _unk0x150[0x30];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};

D2StatListStrc* STATLIST_GetStatListFromUnitAndState(D2UnitStrc*, int);   // 0x0000000140911C30
void StatListSetStat(unsigned char, void*, int, int, unsigned short);   // 0x0000000140914E10
// iblis: differs its verified types are not declared in this unit
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int sub_00000001409F4750(void*);   // 0x00000001409F4750
void sub_0000000140BC19B0(Object_140BC19B0*);   // 0x0000000140BC19B0
void SUNITDMG_ExecuteEvents(D2GameStrc*, UNIT*, UNIT*, int, D2DamageStrc*);   // 0x0000000140C1EED0
void SUNITDMG_ExecuteMissileDamage(D2GameStrc*, UNIT*, UNIT*, D2DamageStrc*);   // 0x0000000140C1F9A0
void sub_0000000140C23FC0(void*, float);   // 0x0000000140C23FC0
void sub_0000000140C240C0(void*);   // 0x0000000140C240C0
void Damage_14034DCB0(D2DamageStrc*, D2DamageStrc const*);   // 0x0000000140C2DC50
int sub_0000000140C9D9E0(void*, void*, void*);   // 0x0000000140C9D9E0
int sub_0000000140DE5AF0(unsigned char, D2StatListStrc*, int, int);   // 0x0000000140DE5AF0

// 0x0000000140DE5BF0
int sub_0000000140DE5BF0(Object_140DE5BF0_1* pArg1, UNIT* pArg2)
{
    Object_140DE5BF0* pLocal1 = pArg1->p18;
    if (!StatsGetState(pArg2, pLocal1->n10))
        return 0;
    if (!sub_00000001409F4750(pArg2))
        return 0;
    if (!sub_0000000140C9D9E0(pArg1->p00, pLocal1->p00, pArg2))
        return 0;
    D2StatListStrc* pLocal2 = STATLIST_GetStatListFromUnitAndState((D2UnitStrc*)pArg2, pLocal1->n10);
    if (!pLocal2)
        return 0;
    unsigned short nLocal3 = sub_0000000140DE5AF0(pArg1->p00->nDataSet, pLocal2, pArg1->p00->dwGameFrame, pLocal1->n14);
    if (!nLocal3)
        return 0;
    StatListSetStat(pArg1->p00->nDataSet, pLocal2, 84, pArg1->p00->dwGameFrame, 0);
    StatListSetStat(pArg1->p00->nDataSet, pLocal2, 355, nLocal3, 0);
    StatListSetStat(pArg1->p00->nDataSet, pLocal2, 84, pLocal1->n14, nLocal3);
    D2DamageStrc tLocal4;
    Damage_14034DCB0(&tLocal4, (D2DamageStrc const*)pLocal1->p08);
    tLocal4.wResultFlags |= 32;
    tLocal4.n134 = 0;
    tLocal4.n130 = 0;
    sub_0000000140C240C0(&tLocal4);
    tLocal4.n149 = 0;
    tLocal4.n14C = 0;
    tLocal4.n120 = 0;
    tLocal4.n124 = 0;
    tLocal4.n128 = 0;
    sub_0000000140C23FC0(&tLocal4, pLocal1->f18);
    SUNITDMG_ExecuteEvents(pArg1->p00, pLocal1->p00, pArg2, 1, &tLocal4);
    SUNITDMG_ExecuteMissileDamage(pArg1->p00, pLocal1->p00, pArg2, &tLocal4);
    int nLocal5 = 1;
    sub_0000000140BC19B0((Object_140BC19B0*)(&tLocal4));
    return nLocal5;
}
