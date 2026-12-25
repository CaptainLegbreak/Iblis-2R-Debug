// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B7B500;
struct Object_140B7B500_1;
struct Object_140B7B500_2;
struct Object_140B7B500_3;
struct Object_140B7B500_4;
struct Object_140B7B500
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_140B7B500_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_140B7B500_2
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
    char _unk0x04[0xC];
    Object_140B7B500_3* p10;            // 0x10
};
struct Object_140B7B500_3
{
    unsigned short n00;                 // 0x00
    unsigned short n02;                 // 0x02
};
struct Object_140B7B500_4
{
    int _unk0x00[1];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B7B500
int sub_0000000140B7B500(Object_140B7B500_2* pArg1, Object_140B7B500* pArg2)
{
    Object_140B7B500_1* pLocal1 = (Object_140B7B500_1*)pArg2->p38;
    void* pLocal2 = &pLocal1->nC8;
    int nLocal3 = 0;
    int nLocal4 = -2;
    int nLocal5 = -2;
    int aLocal8[80];
    while (pArg1 && nLocal3 < 78)
    {
        if (pArg1->p10)
        {
            int nLocal6 = pArg1->n00 - pArg1->p10->n00;
            int nLocal7 = pArg1->n02 - pArg1->p10->n02;
            if (nLocal6 != nLocal4 || nLocal7 != nLocal5)
            {
                *(Object_140B7B500_4*)&aLocal8[78 - nLocal3 - 1] = *(Object_140B7B500_4*)&*(int*)((char*)pArg1 + 0);
                ++nLocal3;
                nLocal4 = nLocal6;
                nLocal5 = nLocal7;
            }
        }
        pArg1 = (Object_140B7B500_2*)pArg1->p10;
    }
    if (nLocal3 < 1 || nLocal3 >= 78)
    {
        return 0;
    }
    memcpy(pLocal2, &aLocal8[78 - nLocal3], (long long)nLocal3 << 2);
    return nLocal3;
}
