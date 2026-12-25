// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct D2GameStrc;
struct D2PlayerDataStrc;
struct Object_140D78760;
struct Object_140D78760_1;
struct UNIT;
struct Object_140D78760_1
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_140D78760_1* p18;                // 0x18
};
struct Object_140D78760
{
    UNIT* p00;                              // 0x00
    D2ClientStrc* p08;                      // 0x08
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char nDataSet;                 // 0x106
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
D2ClientStrc* SUNIT_GetClientFromPlayer(UNIT*);   // 0x0000000140C99910
UNIT* SUNIT_GetServerUnit(D2GameStrc*, int, int);   // 0x0000000140C99C80
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0

// 0x0000000140D78760
int sub_0000000140D78760(D2GameStrc* pArg1, UNIT* pArg2)
{
    D2PlayerDataStrc* pLocal1 = UNITS_GetPlayerData(pArg2);
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
        return 0;
    Object_140D78760 tLocal3;
    tLocal3.p08 = SUNIT_GetClientFromPlayer(pArg2);
    Object_140D78760_1** pLocal4 = (Object_140D78760_1**)sub_0000000140D78CD0(pArg1->nDataSet, pLocal2, 7);
    Object_140D78760_1* pLocal5 = *pLocal4;
    while (pLocal5)
    {
        if (tLocal3.p00 = SUNIT_GetServerUnit(pArg1, 1, pLocal5->n04))
            return 1;
        pLocal5 = pLocal5->p18;
    }
    return 0;
}
