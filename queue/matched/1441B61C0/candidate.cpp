// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1441B61A0;
struct Object_1441B61A0
{
    long long n00;                          // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

void* sub_0000000144153430(void*, int);   // 0x0000000144153430
void* sub_0000000144153560(void*, void*, int);   // 0x0000000144153560
int sub_00000001441B6080(void*, void*);   // 0x00000001441B6080
int sub_00000001441B61A0(Object_1441B61A0*);   // 0x00000001441B61A0

// 0x00000001441B61C0
void* sub_00000001441B61C0(void* pArg1, Object_1441B61A0* pArg2, int nArg3)
{
    if (sub_00000001441B61A0(pArg2))
        return nullptr;
    if (pArg2->n10 != 0)
    {
        pArg2->n0C -= pArg2->n10;
        if (pArg2->n0C > 0)
            memcpy((void*)pArg2->n00, (const void*)((long long)pArg2->n10 + pArg2->n00), pArg2->n0C);
        pArg2->n10 = 0;
    }
    if (nArg3 > pArg2->n08 - pArg2->n0C)
    {
        int nLocal1 = nArg3 + pArg2->n0C + 0x1000;
        long long nLocal2;
        if (pArg2->n00 != 0)
            nLocal2 = (long long)sub_0000000144153560(pArg1, (void*)pArg2->n00, nLocal1);
        else
            nLocal2 = (long long)sub_0000000144153430(pArg1, nLocal1);
        pArg2->n00 = 0;
        if (nLocal2 == 0)
        {
            sub_00000001441B6080(pArg1, pArg2);
            return nullptr;
        }
        pArg2->n00 = nLocal2;
        pArg2->n08 = nLocal1;
    }
    return (void*)((long long)pArg2->n0C + pArg2->n00);
}
