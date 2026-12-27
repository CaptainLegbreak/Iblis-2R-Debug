// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

#include "Fog/NarrowCast.h"

struct Object_1415A2C20;
struct Object_141687750;
struct Object_141687750
{
    char _unk0x00[0x2CC];
    unsigned char n2CC;                     // 0x2CC
    char _unk0x2CD[0x3];
    unsigned char n2D0;                     // 0x2D0
};

void* sub_00000001403BE3A0(void*, void*);   // 0x00000001403BE3A0
int sub_00000001415A2C20(Object_1415A2C20*);   // 0x00000001415A2C20
void sub_000000014168B260(void*);   // 0x000000014168B260
void* sub_000000014168B2C0(void*, void*);   // 0x000000014168B2C0
void sub_000000014168BC30(void*, void*);   // 0x000000014168BC30
void* sub_000000014168C240(void*);   // 0x000000014168C240
void* sub_000000014168C970(void*);   // 0x000000014168C970

// 0x0000000141687750
void sub_0000000141687750(Object_141687750* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000140382210((unsigned long long)(sub_000000014168C970(&pArg1->n2D0)));
    int nLocal2 = *(int*)sub_00000001403BE3A0(&pArg1->n2CC, &nLocal1) - 1;
    for (int nLocal3 = sub_00000001415A2C20(*(Object_1415A2C20**)sub_000000014168C240(&pArg1->n2D0)); nLocal3 <= nLocal2; ++nLocal3)
    {
        void* pLocal4 = &pArg1->n2D0;
        void* pLocal5 = *(void**)sub_000000014168B2C0(pLocal4, (void*)(long long)nLocal3);
        sub_000000014168BC30(pArg2, pLocal5);
    }
    sub_000000014168B260(pArg2);
}
