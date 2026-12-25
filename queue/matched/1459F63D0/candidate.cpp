// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct mp_int;
struct Object_1459F63D0;
struct Object_1459F63D0_1;
struct Object_1459F63D0_2;
struct Object_1459F63D0_2;
struct Object_1459F63D0_4;
struct Object_1459F63D0_5;
struct Object_1459F63D0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1459F63D0_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1459F63D0_2
{
    void* _unk0x00[1];
    int n08;                            // 0x08
    int _unk0x0C;
    void* _unk0x10[1];
};
struct Object_1459F63D0_4
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1459F63D0_5
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
int sub_00000001459F5FE0(mp_int const*, unsigned int, mp_int*);   // 0x00000001459F5FE0
void sub_00000001459F7250(void*);   // 0x00000001459F7250

// 0x00000001459F63D0
int sub_00000001459F63D0(Object_1459F63D0_1* pArg1, unsigned int nArg2, Object_1459F63D0* pArg3)
{
    int nLocal1;
    if (pArg3->n04 < pArg1->n00 + 1)
    {
        nLocal1 = sub_00000001459F44B0((mp_int*)pArg3, pArg1->n00 + 1);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    if (pArg1->n08 == 1)
    {
        Object_1459F63D0_2 tLocal2;
        tLocal2 = *(Object_1459F63D0_2*)pArg1;
        tLocal2.n08 = 0;
        nLocal1 = sub_00000001459F5FE0((mp_int const*)(&tLocal2), nArg2, (mp_int*)pArg3);
        pArg3->n08 = 1;
        sub_00000001459F7250(pArg3);
        return nLocal1;
    }
    int nLocal3 = pArg3->n00;
    Object_1459F63D0_5* pLocal4 = (Object_1459F63D0_5*)pArg1->p10;
    Object_1459F63D0_4* pLocal5 = (Object_1459F63D0_4*)pArg3->p10;
    int nLocal6;
    if ((pArg1->n00 == 1 && (unsigned int)((int*)pArg1->p10)[0] <= nArg2) || !pArg1->n00)
    {
        if (pArg1->n00 == 1)
        {
            pLocal5->n00 = nArg2 - pLocal4->n00;
            pLocal5 = (Object_1459F63D0_4*)(&pLocal5->n04);
        }
        else
        {
            pLocal5->n00 = nArg2;
            pLocal5 = (Object_1459F63D0_4*)(&pLocal5->n04);
        }
        nLocal6 = 1;
        pArg3->n08 = 1;
        pArg3->n00 = 1;
    }
    else
    {
        pArg3->n08 = 0;
        pArg3->n00 = pArg1->n00;
        pLocal5->n00 = pLocal4->n00 - nArg2;
        pLocal4 = (Object_1459F63D0_5*)(&pLocal4->n04);
        int nLocal7 = pLocal5->n00 >> 31;
        pLocal5->n00 &= 0xFFFFFFF;
        pLocal5 = (Object_1459F63D0_4*)(&pLocal5->n04);
        nLocal6 = 1;
        for (; nLocal6 < pArg1->n00; ++nLocal6)
        {
            pLocal5->n00 = pLocal4->n00 - nLocal7;
            pLocal4 = (Object_1459F63D0_5*)(&pLocal4->n04);
            nLocal7 = pLocal5->n00 >> 31;
            pLocal5->n00 &= 0xFFFFFFF;
            pLocal5 = (Object_1459F63D0_4*)(&pLocal5->n04);
        }
    }
    int nLocal9;
    int nLocal8;
    while ((nLocal8 = nLocal6, nLocal9 = nLocal3, ++nLocal6, nLocal8 < nLocal9))
    {
        pLocal5->n00 = 0;
        pLocal5 = (Object_1459F63D0_4*)(&pLocal5->n04);
    }
    sub_00000001459F7250(pArg3);
    return 0;
}
