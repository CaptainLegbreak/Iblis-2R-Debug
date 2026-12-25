// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B7C910;
struct Object_140B7C910_1;
struct Object_140B7C910_2;
struct Object_140B7C910_3;
struct Object_140B7C910_4;
struct Object_140B7C910
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
};
struct Object_140B7C910_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_140B7C910_2
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x14];
    Object_140B7C910_3* p20;            // 0x20
};
struct Object_140B7C910_3
{
    char _unk0x00[0x8];
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
};
struct Object_140B7C910_4
{
    int _unk0x00[1];
};

extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x0000000140B7C910
int PATH_IDAStar_FlushNodeToDynamicPath(Object_140B7C910_2* pArg1, Object_140B7C910* pArg2)
{
    Object_140B7C910_1* pLocal2 = (Object_140B7C910_1*)pArg2->p38;
    void* pLocal3 = &pLocal2->nC8;
    int nLocal1 = 0;
    int nLocal4 = -2;
    int nLocal5 = -2;
    int aLocal8[80];
    while (pArg1 && nLocal1 < 78)
    {
        if (pArg1->p20)
        {
            int nLocal6 = pArg1->n08 - pArg1->p20->n08;
            int nLocal7 = pArg1->n0A - pArg1->p20->n0A;
            if (nLocal6 != nLocal4 || nLocal7 != nLocal5)
            {
                *(Object_140B7C910_4*)&aLocal8[78 - nLocal1 - 1] = *(Object_140B7C910_4*)&*(int*)((char*)pArg1 + 8);
                ++nLocal1;
                nLocal4 = nLocal6;
                nLocal5 = nLocal7;
            }
        }
        pArg1 = (Object_140B7C910_2*)pArg1->p20;
    }
    if (nLocal1 <= 1 || nLocal1 >= 78)
    {
        return 0;
    }
    memcpy(pLocal3, &aLocal8[78 - nLocal1], (long long)nLocal1 << 2);
    return nLocal1;
}
