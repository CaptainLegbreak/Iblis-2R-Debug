// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct BigInt_141446790;
struct mp_int;
struct BigInt_141446790
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct mp_int
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

int sub_00000001459F74A0(BigInt_141446790 const*, BigInt_141446790 const*);   // 0x00000001459F74A0
int sub_00000001459F75D0(void*, void*, void*);   // 0x00000001459F75D0
int sub_00000001459F78C0(mp_int const*, mp_int const*, mp_int*);   // 0x00000001459F78C0

// 0x00000001459F4F80
int sub_00000001459F4F80(BigInt_141446790* pArg1, BigInt_141446790* pArg2, mp_int* pArg3)
{
    int nLocal1 = pArg1->n08;
    int nLocal2 = pArg2->n08;
    int nLocal3;
    if (nLocal1 != nLocal2)
    {
        pArg3->n08 = nLocal1;
        nLocal3 = sub_00000001459F75D0(pArg1, pArg2, pArg3);
    }
    else if (sub_00000001459F74A0((BigInt_141446790 const*)pArg1, (BigInt_141446790 const*)pArg2) != -1)
    {
        pArg3->n08 = nLocal1;
        nLocal3 = sub_00000001459F78C0((mp_int const*)pArg1, (mp_int const*)pArg2, pArg3);
    }
    else
    {
        pArg3->n08 = nLocal1 == 0 ? 1 : 0;
        nLocal3 = sub_00000001459F78C0((mp_int const*)pArg2, (mp_int const*)pArg1, pArg3);
    }
    return nLocal3;
}
