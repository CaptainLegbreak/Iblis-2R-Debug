// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2InventoryStrc;
struct Object_140851630;
struct Object_140A6CA10;
struct UNIT;
struct Object_140851630
{
    short n00;                              // 0x00
    char _unk0x02[0x22];
    unsigned char an24[1];                  // 0x24
};

extern unsigned int gdwBitMasks[];   // 0x0000000146016440
int StatsGetCurrentStat(UNIT*, int, unsigned short);   // 0x0000000140912380
int sub_0000000140912590(void*, int, unsigned short);   // 0x0000000140912590
void sub_0000000140912FC0(UNIT*, UNIT*, int);   // 0x0000000140912FC0
void* sub_0000000140913120(UNIT*, int*);   // 0x0000000140913120
void sub_0000000140916380(void*, void*);   // 0x0000000140916380
int sub_00000001409D2840(void*);   // 0x00000001409D2840
int sub_00000001409D2A70(void*);   // 0x00000001409D2A70
int sub_00000001409D68B0(UNIT*, int, int);   // 0x00000001409D68B0
D2InventoryStrc* UnitGetInventoryEx(UNIT*, char const*, int);   // 0x00000001409F4B40
int sub_00000001409FCE30(void*);   // 0x00000001409FCE30
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10

// 0x0000000140851630
void sub_0000000140851630(unsigned char nArg1, UNIT* pArg2, void* pArg3, Object_140851630* pArg4, int nArg5, int* pArg6, int* pArg7)
{
    D2InventoryStrc* pLocal1 = UnitGetInventoryEx(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0x4ED);
    UNIT* pLocal2 = nullptr;
    if (pLocal1)
        pLocal2 = (UNIT*)sub_0000000140A6CA10((Object_140A6CA10*)pLocal1);
    *pArg6 = 0;
    *pArg7 = 0;
    if (!pArg2 || !pArg3)
        return;
    if (pLocal2)
    {
        int nLocal3 = 0;
        bool bLocal4 = sub_0000000140913120(pLocal2, &nLocal3) != nullptr;
        sub_0000000140912FC0(pArg2, pLocal2, 0);
        *pArg6 = sub_00000001409FCE30(pArg2);
        if (bLocal4)
            sub_0000000140912FC0(pArg2, pLocal2, nLocal3);
        else
            sub_0000000140916380(pArg2, pLocal2);
    }
    else
        *pArg6 = sub_00000001409FCE30(pArg2);
    int nLocal5 = sub_0000000140912590(pArg2, 119, 0);
    nLocal5 += sub_00000001409D68B0(pArg2, pArg4->n00, nArg5);
    if (pArg4 && pArg4->an24[0] & gdwBitMasks[3])
    {
        int nLocal6 = StatsGetCurrentStat(pArg2, 325, 0);
        if (nLocal6 != 0)
        {
            nLocal5 += nLocal6;
            *pArg7 = 3;
        }
    }
    *pArg6 = *pArg6 * nLocal5 / 100 + *pArg6;
    if (sub_00000001409D2840(pArg2))
        *pArg7 = 3;
    if (sub_00000001409D2A70(pArg2))
        *pArg7 = 1;
}
