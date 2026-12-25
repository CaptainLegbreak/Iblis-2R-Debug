// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14331E8F0;
struct Object_14331E8F0_1;
struct Object_14331E8F0_2;
struct Object_14331E8F0_2
{
    long long _unk0x00[2];
};
struct Object_14331E8F0
{
    char _unk0x00[0xC00];
    void* pC00;                         // 0xC00
    void* pC08;                         // 0xC08
    int nC10;                           // 0xC10
    int nC14;                           // 0xC14
    Object_14331E8F0_2 aC18[64];
    void* p1018;                        // 0x1018
    int n1020;                          // 0x1020
    int n1024;                          // 0x1024
};
struct Object_14331E8F0_1
{
    long long _unk0x00[192];
};

void sub_0000000143340ED0(void*);   // 0x0000000143340ED0

// 0x000000014331E8F0
void* sub_000000014331E8F0(Object_14331E8F0* pArg1)
{
    pArg1->pC00 = &((Object_14331E8F0_1*)pArg1)[0];
    pArg1->pC08 = &((Object_14331E8F0_1*)pArg1)[1];
    pArg1->nC10 = 0;
    pArg1->nC14 = 0;
    pArg1->n1020 = 0;
    pArg1->n1024 = 0;
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 64; ++nLocal1)
    {
        sub_0000000143340ED0(&pArg1->aC18[nLocal1]);
    }
    pArg1->p1018 = 0;
    return pArg1;
}
