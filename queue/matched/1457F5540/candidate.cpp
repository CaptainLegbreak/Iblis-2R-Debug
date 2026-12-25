// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "malloc.h"


void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void* InlineString16(void*);   // 0x0000000140339830
int bcSPrintf(void*, void*, void*, ...);   // 0x00000001404D1230
void* sub_000000014358D940(void*);   // 0x000000014358D940
int sub_000000014358D9A0(void*);   // 0x000000014358D9A0
extern "C" unsigned long long strlen(const char*);

// 0x00000001457F5540
void* sub_00000001457F5540(void* pArg1, void* pArg2)
{
    if (!sub_000000014358D940(pArg2))
    {
        InlineString16(pArg1);
        return pArg1;
    }
    if (!sub_000000014358D9A0(pArg2))
    {
        unsigned char nLocal2;
        void* pLocal1 = Allocator_143E5C680(&nLocal2);
        void* pLocal3 = sub_000000014358D940(pArg2);
        String_143E5C680(pArg1, pLocal3, (unsigned long long)pLocal1);
        return pArg1;
    }
    void* pLocal4 = (void*)(strlen((const char*)sub_000000014358D940(pArg2)) + 11);
    void* pLocal5 = _alloca((unsigned long long)pLocal4);
    int nLocal6 = sub_000000014358D9A0(pArg2);
    void* pLocal7 = sub_000000014358D940(pArg2);
    bcSPrintf(pLocal5, pLocal4, (void*)"%s:%u", pLocal7, nLocal6);
    unsigned char nLocal8;
    String_143E5C680(pArg1, pLocal5, (unsigned long long)Allocator_143E5C680(&nLocal8));
    return pArg1;
}
