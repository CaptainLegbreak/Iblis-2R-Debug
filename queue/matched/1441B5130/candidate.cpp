// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_1441B23E0;
struct Object_1441B5A00;
struct Object_1441B5130;
struct Object_1441B5130
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    int n08;                            // 0x08
    char _unk0x0C[0xC];
    void* p18;                          // 0x18
};

int sub_00000001441B5A00(Object_1441B5A00*, Object_1441B23E0*);   // 0x00000001441B5A00

// 0x00000001441B5130
int sub_00000001441B5130(Object_1441B5130* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    if (pArg1->n08 > 0)
    {
        int nLocal1 = nArg4 / pArg1->n00;
        void* pLocal2 = _alloca((long long)nLocal1 << 2);
        void* pLocal3 = _alloca((long long)nLocal1 << 3);
        int nLocal4 = 0;
        for (; nLocal4 < nLocal1; ++nLocal4)
        {
            ((int*)pLocal2)[nLocal4] = sub_00000001441B5A00((Object_1441B5A00*)pArg1, (Object_1441B23E0*)pArg3);
            if (((int*)pLocal2)[nLocal4] == -1)
            {
                return -1;
            }
            ((long long*)pLocal3)[nLocal4] = (long long)((int*)pArg1->p18 + (((int*)pLocal2)[nLocal4] * pArg1->n00));
        }
        nLocal4 = 0;
        int nLocal5 = 0;
        for (; nLocal4 < pArg1->n00; ++nLocal4, nLocal5 += nLocal1)
        {
            int nLocal6 = 0;
            for (; nLocal6 < nLocal1; ++nLocal6)
            {
                ((float*)pArg2)[nLocal5 + nLocal6] += ((float*)((void*)((long long*)pLocal3)[nLocal6]))[nLocal4];
            }
        }
    }
    return 0;
}
