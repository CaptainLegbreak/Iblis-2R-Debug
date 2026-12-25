// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RosterPetStrc
{
    char _unk0x00[0x14];
    int n14;                                // 0x14
    int n18;                                // 0x18
};

D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60

// 0x00000001405113C0
void sub_00000001405113C0(int nArg1, int* pArg2, int* pArg3)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
    {
        *pArg2 = pLocal1->n14;
        *pArg3 = pLocal1->n18;
        return;
    }
    *pArg2 = 0;
    *pArg3 = 0;
}
