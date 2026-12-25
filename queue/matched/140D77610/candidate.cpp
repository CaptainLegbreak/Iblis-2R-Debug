// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140D77610;
struct Object_140D77610_1;
struct UNIT;
struct Object_140D77610_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    int n08;                                // 0x08
};
struct Object_140D77610
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
    char _unk0x14[0x4];
    Object_140D77610* p18;                  // 0x18
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x98];
    void* pPetList;                         // 0x98
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
unsigned char UNITS_GetDataSet(UNIT const*);   // 0x00000001409F3830
void* sub_0000000140D78CD0(unsigned char, void*, int);   // 0x0000000140D78CD0

// 0x0000000140D77610
void sub_0000000140D77610(UNIT* pArg1, int nArg2, int nArg3, Object_140D77610_1* pArg4)
{
    D2PlayerDataStrc* pLocal1 = UNITS_GetPlayerData(pArg1);
    void* pLocal2 = pLocal1->pPetList;
    if (!pLocal2)
        return;
    Object_140D77610** pLocal3 = (Object_140D77610**)sub_0000000140D78CD0(UNITS_GetDataSet((UNIT const*)pArg1), pLocal2, nArg2);
    if (!pLocal3)
        return;
    Object_140D77610* pLocal4 = *pLocal3;
    while (pLocal4)
    {
        if (pLocal4->n04 == nArg3)
        {
            pLocal4->n08 = pArg4->n00;
            pLocal4->n0C = pArg4->n04;
            pLocal4->n10 = pArg4->n08;
        }
        pLocal4 = pLocal4->p18;
    }
}
