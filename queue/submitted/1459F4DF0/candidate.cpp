// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BigInt_141446790
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int sub_00000001459F74A0(BigInt_141446790 const*, BigInt_141446790 const*);   // 0x00000001459F74A0

// 0x00000001459F4DF0
int sub_00000001459F4DF0(BigInt_141446790* pArg1, BigInt_141446790* pArg2)
{
    if (pArg1->n08 != pArg2->n08)
    {
        if (pArg1->n08 == 1)
            return -1;
        else
            return 1;
    }
    if (pArg1->n08 == 1)
        return sub_00000001459F74A0((BigInt_141446790 const*)pArg2, (BigInt_141446790 const*)pArg1);
    else
        return sub_00000001459F74A0((BigInt_141446790 const*)pArg1, (BigInt_141446790 const*)pArg2);
}
