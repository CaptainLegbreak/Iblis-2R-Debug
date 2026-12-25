// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_143533B90;
struct Object_143533B90_1;
struct Object_143533B90
{
    void* p00;                          // 0x00
};
struct Object_143533B90_1
{
    unsigned char n00;                  // 0x00
};

void* sub_00000001435340F0(void*, unsigned long long);   // 0x00000001435340F0
int sub_0000000143534360(void*);   // 0x0000000143534360
void* sub_00000001435343D0(void*, void*, void*);   // 0x00000001435343D0
// iblis: differs the caller takes 8 bytes

// 0x0000000143533B90
void* sub_0000000143533B90(void* pArg1, void* pArg2, Object_143533B90* pArg3, Object_143533B90_1* pArg4)
{
    char aLocal2[8];
    __stosb((unsigned char*)aLocal2, 0, 8);
    pArg3->p00 = (void*)(*(long long*)((char*)&aLocal2 + 0));
    pArg4->n00 = 0;
    unsigned long long nLocal1 = (unsigned long long)sub_00000001435340F0(pArg1, (unsigned long long)pArg2);
    pArg1 = (char*)pArg1 + nLocal1;
    pArg2 = (char*)pArg2 - nLocal1;
    void* pLocal3 = sub_00000001435343D0(&pArg3->p00, pArg1, pArg2);
    return pLocal3 == (void*)(unsigned long long)(unsigned int)sub_0000000143534360(&pArg3->p00) ? (void*)(nLocal1 + (unsigned long long)(unsigned int)(sub_0000000143534360(&pArg3->p00) << 1)) : 0;
}
