// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459F78C0;
struct Object_1459F78C0_1;
struct mp_int;
struct Object_1459F78C0_1
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};
struct Object_1459F78C0
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
    int* p10;                               // 0x10
};
struct mp_int
{
    int n00;                                // 0x00
    int nCount;                             // 0x04
    char _unk0x08[0x8];
    unsigned int* pData;                    // 0x10
};

int sub_00000001459F44B0(mp_int*, int);   // 0x00000001459F44B0
void sub_00000001459F7250(void*);   // 0x00000001459F7250

// 0x00000001459F78C0
int sub_00000001459F78C0(Object_1459F78C0_1* pArg1, Object_1459F78C0* pArg2, mp_int* pArg3)
{
    int nLocal1 = pArg2->n00;
    int nLocal2 = pArg1->n00;
    if (pArg3->nCount < nLocal2)
    {
        int nLocal3 = sub_00000001459F44B0(pArg3, nLocal2);
        if (nLocal3 != 0)
            return nLocal3;
    }
    int nLocal4 = pArg3->n00;
    pArg3->n00 = nLocal2;
    int* pLocal5 = pArg1->p10;
    int* pLocal6 = pArg2->p10;
    unsigned int* pLocal7 = pArg3->pData;
    int nLocal8 = 0;
    int nLocal9 = 0;
    for (; nLocal9 < nLocal1; ++nLocal9)
    {
        *pLocal7 = *pLocal5 - *pLocal6 - nLocal8;
        ++pLocal6;
        ++pLocal5;
        nLocal8 = *pLocal7 >> 31;
        *pLocal7 &= 0xFFFFFFF;
        ++pLocal7;
    }
    for (; nLocal9 < nLocal2; ++nLocal9)
    {
        *pLocal7 = *pLocal5 - nLocal8;
        ++pLocal5;
        nLocal8 = *pLocal7 >> 31;
        *pLocal7 &= 0xFFFFFFF;
        ++pLocal7;
    }
    nLocal9 = pArg3->n00;
    for (; nLocal9 < nLocal4; ++nLocal9)
    {
        *pLocal7 = 0;
        ++pLocal7;
    }
    sub_00000001459F7250(pArg3);
    return 0;
}
