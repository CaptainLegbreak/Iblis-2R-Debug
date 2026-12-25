// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1413CA030;
struct Object_1413CA030_1;
struct Object_1413CA030_1
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};
struct Object_1413CA030
{
    void** p00;                             // 0x00
    Object_1413CA030_1* p08;                // 0x08
    unsigned long long n10;                 // 0x10
};

void* sub_00000001410834D0(void*, void*);   // 0x00000001410834D0
void sub_000000014109AAB0(void*, void*);   // 0x000000014109AAB0
void* sub_00000001413D01A0(void*, void*);   // 0x00000001413D01A0

// 0x00000001413CA030
void sub_00000001413CA030(Object_1413CA030* pArg1)
{
    unsigned char nLocal1;
    sub_00000001410834D0(&nLocal1, pArg1);
    Object_1413CA030_1* pLocal2 = pArg1->p08 ? pArg1->p08 : (Object_1413CA030_1*)8;
    while ((void*)pLocal2 < (void*)(&pArg1->p08->n01))
    {
        pLocal2 = (Object_1413CA030_1*)((long long)pLocal2 << 1);
    }
    void** pLocal3 = (void**)sub_00000001413D01A0(&nLocal1, pLocal2);
    long long nLocal4 = pArg1->n10 / 16 & (long long)((char*)pArg1->p08 - 1);
    memcpy(pLocal3, (const void*)(&pArg1->p00[nLocal4]), (long long)pArg1->p08 - nLocal4 << 3);
    memcpy((void*)((long long)(&pLocal3[(long long)pArg1->p08]) - (nLocal4 << 3)), (const void*)pArg1->p00, nLocal4 << 3);
    memset(&pLocal3[(long long)pArg1->p08], 0, (long long)pLocal2 - (long long)pArg1->p08 << 3);
    sub_000000014109AAB0(&nLocal1, pArg1->p00);
    pArg1->p00 = pLocal3;
    pArg1->p08 = pLocal2;
    pArg1->n10 %= 16;
}
