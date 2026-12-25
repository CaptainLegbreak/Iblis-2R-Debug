// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct mp_int;
struct Object_1459F72C0;
struct Object_1459F72C0_1;
struct Object_1459F72C0_2;
struct Object_1459F72C0_3;
struct Object_1459F72C0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    char _unk0x08[0x8];
    void* p10;                          // 0x10
};
struct Object_1459F72C0_1
{
    int _unk0x00[1];
};
struct Object_1459F72C0_2
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1459F72C0_3
{
    int n00;                            // 0x00
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0

// 0x00000001459F72C0
int sub_00000001459F72C0(Object_1459F72C0* pArg1, int nArg2)
{
    if (nArg2 <= 0)
    {
        return 0;
    }
    if (!pArg1->n00 == 1)
    {
        return 0;
    }
    if (pArg1->n04 < pArg1->n00 + nArg2)
    {
        int nLocal1 = sub_00000001459F44B0((mp_int*)pArg1, pArg1->n00 + nArg2);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    pArg1->n00 += nArg2;
    Object_1459F72C0_2* pLocal2 = (Object_1459F72C0_2*)(&((Object_1459F72C0_1*)pArg1->p10)[pArg1->n00] - 1);
    Object_1459F72C0_3* pLocal3 = (Object_1459F72C0_3*)((char*)(&((Object_1459F72C0_1*)pArg1->p10)[pArg1->n00] - 1) - ((long long)nArg2 << 2));
    int nLocal4 = pArg1->n00 - 1;
    for (; nLocal4 >= nArg2; --nLocal4)
    {
        pLocal2->n00 = pLocal3->n00;
        pLocal2 = (Object_1459F72C0_2*)((char*)pLocal2 - 4);
        pLocal3 = (Object_1459F72C0_3*)((char*)pLocal3 - 4);
    }
    pLocal2 = (Object_1459F72C0_2*)pArg1->p10;
    nLocal4 = 0;
    for (; nLocal4 < nArg2; ++nLocal4)
    {
        pLocal2->n00 = 0;
        pLocal2 = (Object_1459F72C0_2*)(&pLocal2->n04);
    }
    return 0;
}
