// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct mp_int;
struct Object_1459F6790;
struct Object_1459F6790_1;
struct Object_1459F6790_2;
struct Object_1459F6790_3;
struct Object_1459F6790
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1459F6790_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
};
struct Object_1459F6790_2
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1459F6790_3
{
    unsigned int n00;                   // 0x00
    unsigned char n04;                  // 0x04
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
void sub_00000001459F7250(void*);   // 0x00000001459F7250

// 0x00000001459F6790
int sub_00000001459F6790(Object_1459F6790_1* pArg1, unsigned int nArg2, Object_1459F6790* pArg3)
{
    if (pArg3->n04 < pArg1->n00 + 1)
    {
        int nLocal1 = sub_00000001459F44B0((mp_int*)pArg3, pArg1->n00 + 1);
        if (nLocal1)
        {
            return nLocal1;
        }
    }
    int nLocal2 = pArg3->n00;
    pArg3->n08 = pArg1->n08;
    Object_1459F6790_2* pLocal3 = (Object_1459F6790_2*)pArg1->p10;
    Object_1459F6790_3* pLocal4 = (Object_1459F6790_3*)pArg3->p10;
    unsigned int nLocal5 = 0;
    int nLocal6 = 0;
    for (; nLocal6 < pArg1->n00; ++nLocal6)
    {
        unsigned long long nLocal7 = (unsigned long long)nLocal5 + (unsigned long long)pLocal3->n00 * (unsigned long long)nArg2;
        pLocal3 = (Object_1459F6790_2*)(&pLocal3->n04);
        pLocal4->n00 = (unsigned int)(nLocal7 & 0xFFFFFFF);
        pLocal4 = (Object_1459F6790_3*)(&pLocal4->n04);
        nLocal5 = (unsigned int)(nLocal7 >> 28);
    }
    pLocal4->n00 = nLocal5;
    pLocal4 = (Object_1459F6790_3*)(&pLocal4->n04);
    ++nLocal6;
    int nLocal8;
    int nLocal9;
    while ((nLocal8 = nLocal6, nLocal9 = nLocal2, ++nLocal6, nLocal8 < nLocal9))
    {
        pLocal4->n00 = 0;
        pLocal4 = (Object_1459F6790_3*)(&pLocal4->n04);
    }
    pArg3->n00 = pArg1->n00 + 1;
    sub_00000001459F7250(pArg3);
    return 0;
}
