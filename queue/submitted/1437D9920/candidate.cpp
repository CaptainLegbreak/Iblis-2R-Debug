// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"

struct Object_1437D9920;
struct Object_1437D9920
{
    unsigned char n00;                  // 0x00
};

unsigned long long SStrLen(char const*);   // 0x00000001403B7930
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970

// 0x00000001437D9920
void sub_00000001437D9920(void* pArg1, void* pArg2)
{
    unsigned long long nLocal1 = SStrLen((char const*)pArg2);
    void* pLocal2 = _alloca(nLocal1 * 2 + 4);
    unsigned int nLocal3 = 0;
    ((unsigned char*)pLocal2)[nLocal3] = 13;
    ++nLocal3;
    ((unsigned char*)pLocal2)[nLocal3] = 10;
    ++nLocal3;
    char nLocal4 = 0;
    unsigned long long nLocal5 = 0;
    for (; nLocal5 < nLocal1; ++nLocal5)
    {
        char nLocal6 = (char)((Object_1437D9920*)((char*)pArg2 + nLocal5))->n00;
        if (nLocal6 == 10 && nLocal4 != 13)
        {
            ((unsigned char*)pLocal2)[nLocal3] = 13;
            ++nLocal3;
        }
        ((unsigned char*)pLocal2)[nLocal3] = (unsigned char)nLocal6;
        ++nLocal3;
        nLocal4 = nLocal6;
    }
    if (nLocal4 != 10)
    {
        ((unsigned char*)pLocal2)[nLocal3] = 13;
        ++nLocal3;
        ((unsigned char*)pLocal2)[nLocal3] = 10;
        ++nLocal3;
    }
    ((unsigned char*)pLocal2)[nLocal3] = 0;
    int nLocal8;
    int nLocal7 = sub_0000000143791970((void**)pArg1, pLocal2, nLocal3, &nLocal8);
}
