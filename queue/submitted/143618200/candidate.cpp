// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143618200;
struct Object_143618200_1;
struct Object_143618200_2;
struct Object_143618200_2
{
    char _unk0x00[0x10];
};
struct Object_143618200_1
{
    char _unk0x00[0x10];
};
struct Object_143618200
{
    char _unk0x00[0x38];
    int n38;                                // 0x38
};

int sub_0000000143618170(void*, void*, unsigned char);   // 0x0000000143618170

// 0x0000000143618200
int sub_0000000143618200(Object_143618200* pArg1, Object_143618200_2* pArg2, int nArg3, unsigned char nArg4)
{
    if (pArg1->n38 == 2)
        return 5;
    if (nArg3 == 0)
        return 0;
    for (unsigned int nLocal1 = 0; nLocal1 < nArg3; ++nLocal1)
    {
        Object_143618200_1 tLocal2;
        memcpy(&tLocal2, (const void*)(&pArg2[(unsigned long long)nLocal1]), 9);
        int nLocal3 = sub_0000000143618170(pArg1, &tLocal2, nArg4);
        if (nLocal3 != 0)
            return nLocal3;
    }
    return 0;
}
