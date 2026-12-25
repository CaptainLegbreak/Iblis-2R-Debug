// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140C7DB00;
struct UNIT;
struct D2PlayerDataStrc
{
    char _unk0x00[0xE8];
    Object_140C7DB00* pE8;                  // 0xE8
};
struct Object_140C7DB00
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    Object_140C7DB00* p10;                  // 0x10
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
int UNITS_GetUnitId(UNIT*, char const*, int);   // 0x00000001409F3D30
int sub_0000000140C7DB00(void*, void*, Object_140C7DB00*, int);   // 0x0000000140C7DB00
void* sub_0000000140C80BB0(void*);   // 0x0000000140C80BB0
D2GameStrc* SUNIT_GetGameFromUnit(UNIT*);   // 0x0000000140C9CF50
unsigned short sub_0000000140D87620(void*, void*);   // 0x0000000140D87620
void* sub_0000000141A00380();   // 0x0000000141A00380

// 0x0000000140C7DC40
int sub_0000000140C7DC40(UNIT* pArg1, UNIT* pArg2, int nArg3, int nArg4)
{
    D2GameStrc* pLocal1 = SUNIT_GetGameFromUnit(pArg1);
    if (!pLocal1)
        return 0;
    unsigned short nLocal2 = sub_0000000140D87620(pLocal1, pArg1);
    if (nLocal2 == 0xFFFF || nLocal2 != sub_0000000140D87620(pLocal1, pArg2))
        return 0;
    D2PlayerDataStrc* pLocal3 = UNITS_GetPlayerData(pArg1);
    if (!pLocal3)
        return 0;
    Object_140C7DB00* pLocal4 = pLocal3->pE8;
    int nLocal5 = 1;
    int nLocal6 = UNITS_GetUnitId(pArg2, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Game\\SCmd.cpp", 0x765);
    while (nLocal5 != 0 && pLocal4)
    {
        if (nLocal6 == pLocal4->n00)
            nLocal5 = 0;
        else
            pLocal4 = pLocal4->p10;
    }
    if (nLocal5 != 0)
    {
        pLocal4 = (Object_140C7DB00*)sub_0000000140C80BB0(sub_0000000141A00380());
        pLocal4->p10 = pLocal3->pE8;
        pLocal3->pE8 = pLocal4;
        pLocal4->n00 = nLocal6;
    }
    if (pLocal4->n08 != nArg4)
    {
        pLocal4->n04 = nArg3;
        pLocal4->n08 = nArg4;
        return 1;
    }
    return sub_0000000140C7DB00(pArg1, pArg2, pLocal4, nArg3);
}
