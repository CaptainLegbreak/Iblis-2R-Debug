// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2ItemsTxt;
struct D2SkillsTxt;
struct Object_140A6CA10;
struct UNIT;
struct D2SkillsTxt
{
    char _unk0x00[0x24];
    unsigned char an24[1];                  // 0x24
    char _unk0x25[0x228];
    unsigned char nSrcDamage;           // 0x24D
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int sub_000000014084DAC0();   // 0x000000014084DAC0
unsigned long long StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
// iblis: differs eight bytes of the result are used here
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140916460(void*, void*, int);   // 0x0000000140916460
// iblis: differs the result is used here
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
int sub_00000001409D2890(void*);   // 0x00000001409D2890
int sub_00000001409D2AC0(void*);   // 0x00000001409D2AC0
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
unsigned short sub_0000000140A470B0(UNIT*);   // 0x0000000140A470B0
unsigned short sub_0000000140A471C0(UNIT*);   // 0x0000000140A471C0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
int sub_0000000140A704A0(void*, void*, unsigned char);   // 0x0000000140A704A0

// 0x0000000140850440
void sub_0000000140850440(UNIT* pArg1, int* pArg2, int* pArg3, int* pArg4, int nArg5, int nArg6, void* pArg7, int nArg8, UNIT* pArg9, unsigned char nArg10)
{
    if (!pArg7)
        return;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg7);
    if (!pLocal1)
        return;
    D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 935);
    if (!pLocal2)
        return;
    if (!pArg9)
        pArg9 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)pLocal2);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg1);
    D2ItemsTxt* pLocal4 = nullptr;
    if (pArg9)
        pLocal4 = DataTables_GetItemsTxt(nLocal3, UnitGetClassEx(pArg9, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 950));
    int nLocal5 = 0;
    int nLocal6 = 0;
    if (pArg9)
    {
        if (nArg10)
        {
            nLocal5 += sub_0000000140916460(pArg1, pArg9, 21);
            nLocal6 += sub_0000000140916460(pArg1, pArg9, 22);
        }
        else
        {
            unsigned char nLocal7 = 0;
            if (sub_0000000140A704A0(pArg1, pLocal2, 0) != 2)
            {
                nLocal5 = nLocal5 + (int)StatsGetCurrentStat(pArg1, 21, 0);
                nLocal6 = nLocal6 + (int)StatsGetCurrentStat(pArg1, 22, 0);
            }
            else
            {
                nLocal5 = nLocal5 + (int)StatsGetCurrentStat(pArg1, 23, 0);
                nLocal6 = nLocal6 + (int)StatsGetCurrentStat(pArg1, 24, 0);
            }
        }
    }
    else
    {
        nLocal5 = nLocal5 + (int)StatsGetCurrentStat(pArg1, 21, 0) + 1;
        nLocal6 = nLocal6 + (int)StatsGetCurrentStat(pArg1, 22, 0) + 2;
    }
    int nLocal8 = StatsGetCurrentStat(pArg1, 185, 0);
    int nLocal9 = StatsGetCurrentStat(pArg1, 186, 0);
    nLocal5 += nLocal8;
    nLocal6 += nLocal9;
    if (nArg8 == 0)
        nArg8 = pLocal1->nSrcDamage;
    if (nArg8 != 128)
    {
        nLocal5 = nLocal5 * nArg8 / 128;
        nLocal6 = nLocal6 * nArg8 / 128;
    }
    if (nArg8 != 0)
    {
        *pArg2 += nLocal5 < 1 ? 1 : nLocal5;
        *pArg3 += nLocal6 < 2 ? 2 : nLocal6;
    }
    nArg5 = nArg5 + (int)StatsGetCurrentStat(pArg1, 25, 0);
    nArg5 += SKILLS_GetWeaponMasteryBonus(pArg1, pArg9, pArg7, 1);
    int nLocal10 = StatsGetCurrentStat(pArg1, 18, 0);
    int nLocal11 = StatsGetCurrentStat(pArg1, 17, 0);
    if (pLocal1->an24[0] & gdwBitMasks[3])
    {
        int nLocal12 = sub_000000014084DAC0();
        if (nLocal12 != 0)
        {
            nArg5 += nLocal12;
            *pArg4 = 3;
        }
    }
    int nLocal13 = 0;
    if (pArg9)
    {
        int nLocal14 = (short)sub_0000000140A470B0(pArg9);
        if (nLocal14 != 0)
            nArg5 += (int)((int)StatsGetCurrentStat(pArg1, 0, 0) * nLocal14) / 100;
        nLocal14 = (short)sub_0000000140A471C0(pArg9);
        if (nLocal14 != 0)
            nArg5 += (int)((int)StatsGetCurrentStat(pArg1, 2, 0) * nLocal14) / 100;
        nLocal13 = sub_0000000140912590(pArg9, 111, 0);
    }
    else
        nArg5 = nArg5 + (int)StatsGetCurrentStat(pArg1, 0, 0);
    if (sub_00000001409D2890(pArg1))
        *pArg4 = 3;
    if (sub_00000001409D2AC0(pArg1))
        *pArg4 = 1;
    nArg5 = nArg5 > -90 ? nArg5 : -90;
    *pArg2 = *pArg2 * (nArg5 + nLocal10 + 100) / 100;
    *pArg2 = nArg6 + nLocal13 + *pArg2;
    *pArg3 = *pArg3 * (nArg5 + nLocal11 + 100) / 100;
    *pArg3 = nArg6 + nLocal13 + *pArg3;
}
