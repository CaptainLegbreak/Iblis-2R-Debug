// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143617150;
struct Object_143617150_1;
struct Object_143617150_2;
struct Object_143617150_3;
struct Object_143617150_4;
struct Object_143617150_4
{
    char _unk0x00[0x10];
};
struct Object_143617150_3
{
    char _unk0x00[0x10];
};
struct Object_143617150_2
{
    void* _unk0x00[2];
};
struct Object_143617150_1
{
    char _unk0x00[0x8];
};
struct Object_143617150
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
    char _unk0x3C[0x6C];
    unsigned char nA8;                      // 0xA8
};

int sub_0000000143619E00(void*, void*, unsigned char);   // 0x0000000143619E00
bool sub_000000014361ACB0(void*, int);   // 0x000000014361ACB0
void* sub_000000014361E2D0(void*, void*);   // 0x000000014361E2D0
void* sub_000000014361EC50(void*, void*);   // 0x000000014361EC50
void sub_000000014361FBA0(void*);   // 0x000000014361FBA0

// 0x0000000143617150
int sub_0000000143617150(Object_143617150* pArg1, Object_143617150_4* pArg2, int nArg3, unsigned char nArg4)
{
    if (pArg1->n38 == 2)
        return 5;
    if (nArg3 == 0)
        return 0;
    if (!sub_000000014361ACB0(&pArg1->nA8, pArg1->n38))
        return 11;
    Object_143617150_1 tLocal1;
    Object_143617150_2 tLocal2;
    sub_000000014361E2D0(&tLocal2, sub_000000014361EC50(&tLocal1, pArg1));
    for (unsigned int nLocal3 = 0; nLocal3 < nArg3; ++nLocal3)
    {
        Object_143617150_3 tLocal4;
        memcpy(&tLocal4, (const void*)(&pArg2[(unsigned long long)nLocal3]), 9);
        int nLocal5 = sub_0000000143619E00(pArg1, &tLocal4, nArg4);
        if (nLocal5 != 0)
        {
            int nLocal6 = nLocal5;
            sub_000000014361FBA0(&tLocal2);
            return nLocal6;
        }
    }
    int nLocal7 = 0;
    sub_000000014361FBA0(&tLocal2);
    return nLocal7;
}
