// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct D2SkillsTxt;
struct UNIT;
struct D2SkillsTxt
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409D2840(void*);   // 0x00000001409D2840
int sub_00000001409D2A70(void*);   // 0x00000001409D2A70
void* SKILLS_GetSkillsTxtRecordFromSkill(void*);   // 0x00000001409D5A20
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
int SKILLS_GetWeaponMasteryBonus(void*, void*, void*, int);   // 0x00000001409D7DD0
D2InventoryStrc* UNITS_GetInventory(UNIT*, char const*, int);   // 0x00000001409F4B40
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001409FCE30(void*);   // 0x00000001409FCE30
// iblis: differs the types here are placeholders, and the code is the same
int ITEMSGetType(void*);   // 0x0000000140A42620
void* sub_0000000140A6CA10(void*);   // 0x0000000140A6CA10
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000140851320
void sub_0000000140851320(UNIT* pArg1, int* pArg2, int* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (!pArg1 || !pArg5)
        return;
    D2SkillsTxt* pLocal1 = (D2SkillsTxt*)SKILLS_GetSkillsTxtRecordFromSkill(pArg5);
    if (!pLocal1)
        return;
    *pArg3 = 0;
    *pArg2 = sub_00000001409FCE30(pArg1);
    if (!pArg6)
    {
        D2InventoryStrc* pLocal2 = UNITS_GetInventory(pArg1, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x4B2);
        if (pLocal2)
            pArg6 = sub_0000000140A6CA10(pLocal2);
    }
    if (pArg6 && ITEMSGetType(pArg6) == 38)
    {
        *pArg2 = 0;
        *pArg3 = 0;
    }
    int nLocal3 = SKILLS_GetWeaponMasteryBonus(pArg1, pArg6, pArg5, 0);
    nLocal3 += sub_0000000140912590(pArg1, 119, 0);
    nLocal3 += sub_00000001409D68B0(pArg1, pLocal1->n00, nArg4);
    if (pLocal1 && pLocal1->an24[0] & gdwBitMasks[3])
    {
        int nLocal4 = StatsGetCurrentStat(pArg1, 325, 0);
        if (nLocal4 != 0)
        {
            nLocal3 += nLocal4;
            *pArg3 = 3;
        }
    }
    *pArg2 = *pArg2 * nLocal3 / 100 + *pArg2;
    if (sub_00000001409D2840(pArg1))
        *pArg3 = 3;
    if (sub_00000001409D2A70(pArg1))
        *pArg3 = 1;
}
