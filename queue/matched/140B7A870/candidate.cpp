// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B7A870;
struct Object_140B7A870_1;
struct Object_140B7A870_2;
struct Object_140B7A870
{
    char _unk0x00[0x5950];
    long long a5950[200];
    int n5F90;                          // 0x5F90
};
struct Object_140B7A870_1
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x4];
    short n08;                          // 0x08
    char _unk0x0A[0xE];
    long long a18[1];
};
struct Object_140B7A870_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0x4];
    short n08;                          // 0x08
};

void sub_0000000140B7A630(void*, void*, void*, int, unsigned short);   // 0x0000000140B7A630

// 0x0000000140B7A870
void sub_0000000140B7A870(Object_140B7A870* pArg1, void* pArg2, long long nArg3)
{
    pArg1->a5950[pArg1->n5F90] = nArg3;
    ++pArg1->n5F90;
    while (pArg1->n5F90)
    {
        int nLocal1 = pArg1->n5F90 - 1;
        pArg1->n5F90 = nLocal1;
        Object_140B7A870_1* pLocal2 = (Object_140B7A870_1*)pArg1->a5950[nLocal1];
        int nLocal3 = 0;
        for (; nLocal3 < 8; ++nLocal3)
        {
            Object_140B7A870_2* pLocal4 = (Object_140B7A870_2*)pLocal2->a18[nLocal3];
            if (!pLocal4)
            {
                break;
            }
            short nLocal5 = (short)(pLocal2->n08 + (pLocal2->n00 != pLocal4->n00 && pLocal2->n02 != pLocal4->n02 ? 3 : 2));
            if (nLocal5 < pLocal4->n08)
            {
                sub_0000000140B7A630(pLocal4, pLocal2, pArg2, *(int*)((char*)pLocal4 + 0), (unsigned short)nLocal5);
                pArg1->a5950[pArg1->n5F90] = (long long)pLocal4;
                ++pArg1->n5F90;
            }
        }
    }
}
