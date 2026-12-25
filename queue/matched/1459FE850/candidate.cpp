// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct BigInt_141446790;
struct Object_1459F7250;
struct Object_1459F78C0;
struct Object_1459F78C0_1;
struct mp_int;
struct Object_1459FE850;
struct Object_1459FE850_1;
struct Object_1459FE850_2;
struct Object_1459FE850_3;
struct Object_1459FE850
{
    int n00;                            // 0x00
};
struct Object_1459FE850_1
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1459FE850_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1459FE850_3
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
void sub_00000001459F7250(Object_1459F7250*);   // 0x00000001459F7250
int sub_00000001459F74A0(BigInt_141446790 const*, BigInt_141446790 const*);   // 0x00000001459F74A0
int sub_00000001459F78C0(Object_1459F78C0_1*, Object_1459F78C0*, mp_int*);   // 0x00000001459F78C0

// 0x00000001459FE850
int sub_00000001459FE850(Object_1459FE850_1* pArg1, Object_1459FE850* pArg2, unsigned int nArg3)
{
    int nLocal2 = pArg2->n00;
    int nLocal1;
    if (pArg1->n04 < nLocal2 + nLocal2 && (nLocal1 = sub_00000001459F44B0((mp_int*)pArg1, nLocal2 + nLocal2), nLocal1))
    {
        return nLocal1;
    }
L_59FE8B0:;
    Object_1459FE850_3* pLocal3 = (Object_1459FE850_3*)pArg1->p10;
    Object_1459FE850_2* pLocal4 = (Object_1459FE850_2*)((int*)pArg1->p10 + nLocal2);
    unsigned int nLocal5 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < nLocal2; ++nLocal6)
    {
        unsigned long long nLocal7 = (unsigned long long)pLocal4->n00 * (unsigned long long)nArg3 + (unsigned long long)pLocal3->n00 + (unsigned long long)nLocal5;
        pLocal4 = (Object_1459FE850_2*)(&pLocal4->n04);
        pLocal3->n00 = (unsigned int)(nLocal7 & 0xFFFFFFF);
        pLocal3 = (Object_1459FE850_3*)(&pLocal3->n04);
        nLocal5 = (unsigned int)(nLocal7 >> 28);
    }
    pLocal3->n00 = nLocal5;
    pLocal3 = (Object_1459FE850_3*)(&pLocal3->n04);
    nLocal6 = nLocal2 + 1;
    for (; nLocal6 < pArg1->n00; ++nLocal6)
    {
        pLocal3->n00 = 0;
        pLocal3 = (Object_1459FE850_3*)(&pLocal3->n04);
    }
    sub_00000001459F7250((Object_1459F7250*)pArg1);
    if (sub_00000001459F74A0((BigInt_141446790 const*)pArg1, (BigInt_141446790 const*)pArg2) != -1)
    {
        nLocal1 = sub_00000001459F78C0((Object_1459F78C0_1*)pArg1, (Object_1459F78C0*)pArg2, (mp_int*)pArg1);
        if (nLocal1)
        {
            return nLocal1;
        }
        goto L_59FE8B0;
    }
    return 0;
}
