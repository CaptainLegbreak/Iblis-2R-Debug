// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2SeedStrc;
struct Object_140E770C0;
struct Object_140E770C0_1;
struct UNIT;
struct Object_140E770C0_1
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x8];
    int n2C;                                // 0x2C
    int n30;                                // 0x30
    int n34;                                // 0x34
    int n38;                                // 0x38
};
struct Object_140E770C0
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};

void* DATATBLS_GetMonStatsTxtRecord(unsigned char, int);   // 0x00000001403A85A0
int sub_0000000140491090(void*, int);   // 0x0000000140491090
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetUnitClassId(UNIT*, char const*, int);   // 0x00000001409F3E10
D2SeedStrc* UNITS_GetSeed(UNIT*);   // 0x00000001409F4D40
void sub_00000001409FFC40(void*, unsigned int, int);   // 0x00000001409FFC40
int sub_0000000140C9E4F0(void*, int);   // 0x0000000140C9E4F0

// 0x0000000140E770C0
void D2GAME_MONSTER_ApplyCriticalDamage(UNIT* pArg1, void* pArg2, Object_140E770C0_1* pArg3)
{
    if (UnitGetType(pArg1) != 1)
        return;
    int nLocal1 = UNITS_GetUnitClassId(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Monster\\MonsterEval.cpp", 327);
    unsigned char nLocal2 = UNITS_GetDataSet((UNIT const*)pArg1);
    Object_140E770C0* pLocal3 = (Object_140E770C0*)DATATBLS_GetMonStatsTxtRecord(nLocal2, nLocal1);
    if (!pLocal3 || !pLocal3->nF8)
        return;
    if ((unsigned char)sub_0000000140491090(UNITS_GetSeed(pArg1), 100) < pLocal3->nF8)
    {
        pArg3->n18 += pArg3->n18;
        pArg3->n20 += pArg3->n20;
        pArg3->n2C += pArg3->n2C;
        pArg3->n30 += pArg3->n30;
        pArg3->n34 += pArg3->n34;
        pArg3->n38 += pArg3->n38;
        if (pArg2 && !sub_0000000140C9E4F0(pArg3, 16))
            sub_00000001409FFC40(pArg2, 54, 0);
    }
}
