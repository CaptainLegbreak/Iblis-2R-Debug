// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2PlayerDataStrc;
struct Object_140CCE3E0;
struct UNIT;
struct Object_140CCE3E0
{
    char _unk0x00[0x170];
    int n170;                               // 0x170
};
struct D2PlayerDataStrc
{
    char _unk0x00[0x1F4];
    int n1F4;                               // 0x1F4
};

D2PlayerDataStrc* UNITS_GetPlayerData(UNIT*);   // 0x00000001409F37A0
void sub_0000000140CCC230(void*);   // 0x0000000140CCC230
int sub_0000000140CCE1A0(void*, unsigned short, unsigned short, int);   // 0x0000000140CCE1A0

// 0x0000000140CCE3E0
int sub_0000000140CCE3E0(Object_140CCE3E0* pArg1, UNIT* pArg2, unsigned short nArg3, unsigned short nArg4, unsigned short* pArg5, unsigned short* pArg6)
{
    D2PlayerDataStrc* pLocal1 = UNITS_GetPlayerData(pArg2);
    if (!pLocal1)
        return 2;
    int nLocal2 = sub_0000000140CCE1A0(pArg2, nArg3, nArg4, 50);
    if (nLocal2 != 0)
    {
        if (pArg1->n170 - pLocal1->n1F4 > 25)
            sub_0000000140CCC230(pArg2);
        return nLocal2;
    }
    else
        pLocal1->n1F4 = pArg1->n170;
    *pArg5 = nArg3;
    *pArg6 = nArg4;
    return 0;
}
