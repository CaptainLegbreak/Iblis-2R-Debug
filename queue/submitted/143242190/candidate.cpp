// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef int (*Fn_143242190)(void*, int, void*, void*);
struct Object_143242190;
struct Object_143242190_1;
struct Object_143242920;
struct Object_143242190_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    char _unk0x10[0x310];
    void* p320;                             // 0x320
    char _unk0x328[0x58];
    Fn_143242190 p380;                      // 0x380
};
struct Object_143242190
{
    char _unk0x00[0x8];
    long long n08;                          // 0x08
    long long n10;                          // 0x10
    long long n18;                          // 0x18
};

int sub_0000000143242920(Object_143242920*, int);   // 0x0000000143242920

// 0x0000000143242190
int sub_0000000143242190(Object_143242190_1* pArg1, int nArg2, Object_143242190* pArg3)
{
    do
    {
    } while (0);
    do
    {
    } while (0);
    memset(pArg3, 0, 32);
    int nLocal1 = sub_0000000143242920((Object_143242920*)pArg1->p320, nArg2);
    if (nLocal1 < 0)
        return 18;
    long long nLocal2;
    unsigned int nLocal3;
    int nLocal4 = pArg1->p380(pArg1->p08, nLocal1, &nLocal2, &nLocal3);
    if (nLocal4 != 0)
        return nLocal4;
    do
    {
    } while (0);
    pArg3->n08 = nLocal2;
    pArg3->n10 = nLocal2 + (unsigned long long)nLocal3;
    pArg3->n18 = pArg3->n08;
    return 0;
}
