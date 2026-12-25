// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_143681DC0;
struct Object_143681DC0
{
    char _unk0x00[0x10];
    long long n10;                          // 0x10
};

void* sub_0000000143699C50(void*);   // 0x0000000143699C50

// 0x0000000143681DC0
void* sub_0000000143681DC0(Object_143681DC0* pArg1, void* pArg2, unsigned long long nArg3, long long nArg4, long long nArg5, long long nArg6)
{
    long long nLocal1 = (long long)sub_0000000143699C50((void*)pArg1->n10);
    unsigned long long nLocal2;
    if ((unsigned long long)nArg5 > nLocal1)
    {
        nLocal2 = nArg5 - nLocal1;
        nArg4 += nLocal1;
    }
    else
    {
        unsigned long long nLocal3 = strlen((const char*)nArg6);
        nLocal2 = nLocal1 - nArg5;
        if (nLocal2 >= nLocal3)
            return nullptr;
        nArg4 = nArg6 + nLocal2;
        nLocal2 = nLocal3 - nLocal2;
    }
    if (nLocal2 > nArg3)
        nLocal2 = nArg3;
    memcpy(pArg2, (const void*)nArg4, nLocal2);
    pArg1->n10 = pArg1->n10 + nLocal2;
    return (void*)nLocal2;
}
