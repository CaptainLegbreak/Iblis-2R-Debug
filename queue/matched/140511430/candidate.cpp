// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2RosterPetStrc
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

D2RosterPetStrc* sub_0000000140511F60(int);   // 0x0000000140511F60

// 0x0000000140511430
int sub_0000000140511430(int nArg1)
{
    D2RosterPetStrc* pLocal1 = sub_0000000140511F60(nArg1);
    if (pLocal1)
        return pLocal1->n10;
    return 0;
}
