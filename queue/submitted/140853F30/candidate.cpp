// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct LootFilterString;
struct D2SkillsTxt;
struct Object_140853F30;
struct Object_140A6CA10;
struct UNIT;
struct Object_140853F30
{
    char _unk0x00[0x20];
};
struct D2SkillsTxt
{
    char _unk0x00[0x24D];
    unsigned char nSrcDamage;           // 0x24D
    char _unk0x24E[0x36];
    unsigned char n284;                     // 0x284
};

void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
// iblis: differs the types here are placeholders, and the code is the same
void sub_000000014084E200(unsigned char, void*, D2SkillsTxt*, int, int*, int*, int*);   // 0x000000014084E200
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140850F90(UNIT*, int*, int*, unsigned char);   // 0x0000000140850F90
int sub_0000000140852510(int, int, void*);   // 0x0000000140852510
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int StatsGetState_1409D1C80(UNIT*, int);   // 0x00000001409D1C80
// iblis: differs the types here are placeholders, and the code is the same
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140A42290(void*);   // 0x0000000140A42290
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140A470B0(UNIT*);   // 0x0000000140A470B0
unsigned short sub_0000000140A471C0(UNIT*);   // 0x0000000140A471C0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10

// 0x0000000140853F30
void sub_0000000140853F30(unsigned char nArg1, UNIT* pArg2, void* pArg3, D2SkillsTxt* pArg4, int nArg5, LootFilterString* pArg6, void* pArg7, int* pArg8)
{
    if (!pArg3 || !pArg4)
        return;
    int nLocal1 = 0;
    int nLocal2 = 0;
    *pArg8 = 0;
    UNIT* pLocal3 = nullptr;
    if (!pLocal3)
    {
        D2InventoryStrc* pLocal4 = UNITS_GetInventory(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7C7);
        if (!pLocal4)
            return;
        pLocal3 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)pLocal4);
    }
    if (!pLocal3 || !sub_0000000140A42290(pLocal3))
        return;
    int nLocal5 = 0;
    int nLocal6 = (short)sub_0000000140A470B0(pLocal3);
    if (nLocal6 != 0)
        nLocal5 += StatsGetCurrentStat(pArg2, 0, 0) * nLocal6 / 100;
    nLocal6 = (short)sub_0000000140A471C0(pLocal3);
    if (nLocal6 != 0)
        nLocal5 += StatsGetCurrentStat(pArg2, 2, 0) * nLocal6 / 100;
    nLocal1 = StatsGetCurrentStat(pArg2, 159, 0);
    nLocal2 = StatsGetCurrentStat(pArg2, 160, 0);
    nLocal5 += StatsGetCurrentStat(pArg2, 25, 0);
    int nLocal7 = StatsGetCurrentStat(pArg2, 18, 0);
    int nLocal8 = StatsGetCurrentStat(pArg2, 17, 0);
    nLocal5 = nLocal5 > -90 ? nLocal5 : -90;
    nLocal1 += nLocal1 * (nLocal5 + nLocal7) / 100;
    nLocal2 += nLocal2 * (nLocal5 + nLocal8) / 100;
    nLocal5 = 0;
    if (StatsGetState_1409D1C80(pArg2, 78))
        nLocal5 += SKILLS_GetWeaponMasteryBonus(pArg2, pLocal3, pArg3, 1);
    int nLocal9 = (int)sub_000000014040F460(nLocal1, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7F1);
    int nLocal10 = nLocal1;
    nLocal1 = nLocal10 + nLocal9;
    int nLocal11 = (int)sub_000000014040F460(nLocal2, nLocal5, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7F2);
    int nLocal12 = nLocal2;
    nLocal2 = nLocal12 + nLocal11;
    sub_0000000140850F90(pArg2, &nLocal1, &nLocal2, pArg4->n284);
    if (nLocal2 < nLocal1)
        nLocal2 = nLocal1;
    sub_000000014084E200(nArg1, pArg2, pArg4, nArg5, &nLocal1, &nLocal2, pArg8);
    int nLocal13 = pArg4->nSrcDamage;
    nLocal1 = (int)sub_000000014040F460(nLocal1, nLocal13, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7FD);
    nLocal2 = (int)sub_000000014040F460(nLocal2, nLocal13, 128, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x7FE);
    Object_140853F30 tLocal14;
    sub_0000000140852510(nLocal1, nLocal2, &tLocal14);
    sub_0000000140387B90(pArg6, &tLocal14);
}
