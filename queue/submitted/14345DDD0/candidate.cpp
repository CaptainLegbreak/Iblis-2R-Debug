// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14345BFD0;
struct Object_14345DDD0;
struct Object_14345DDD0_1;
struct Object_14345DDD0_2;
struct Object_14345DDD0_2
{
    void* _unk0x00[2];
};
struct Object_14345DDD0_1
{
    void* _unk0x00[2];
};
struct Object_14345DDD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    long long n10;                          // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    char _unk0x24[0x4];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x3F];
    unsigned char n68;                      // 0x68
    char _unk0x69[0x3F];
    unsigned char nA8;                      // 0xA8
    char _unk0xA9[0x3F];
    unsigned char nE8;                      // 0xE8
};

extern char g_00000001481ED2D4[];   // 0x00000001481ED2D4
void* sub_00000001434251B0(void*, void*, void*);   // 0x00000001434251B0
void* sub_0000000143425350(void*);   // 0x0000000143425350
void* sub_0000000143426AC0(void*);   // 0x0000000143426AC0
void* sub_0000000143451F40(void*, void*);   // 0x0000000143451F40
void* sub_000000014345AA50();   // 0x000000014345AA50
void* sub_000000014345BFD0(Object_14345BFD0*, unsigned char, void*);   // 0x000000014345BFD0
void sub_000000014345C080(void*, void*, int, void*);   // 0x000000014345C080
void* sub_000000014345DA20(void*);   // 0x000000014345DA20

// 0x000000014345DDD0
void* sub_000000014345DDD0(Object_14345DDD0* pArg1, void* pArg2, void* pArg3, long long nArg4, void* pArg5, unsigned char nArg6, void* pArg7)
{
    sub_0000000143426AC0(&pArg1->n28);
    sub_0000000143426AC0(&pArg1->n68);
    sub_0000000143426AC0(&pArg1->nA8);
    if (!pArg2)
        pArg1->p00 = sub_000000014345AA50();
    else
        pArg1->p00 = pArg2;
    if (pArg3)
    {
        Object_14345BFD0* pLocal1 = (Object_14345BFD0*)(&pArg1->nA8);
        void* pLocal2 = sub_000000014345BFD0(pLocal1, 92, pArg7);
        Object_14345DDD0_1 tLocal3;
        Object_14345DDD0_1* pLocal4 = &tLocal3;
        Object_14345DDD0_2 tLocal5;
        tLocal5 = *(Object_14345DDD0_2*)sub_0000000143451F40(pLocal4, pArg3);
        Object_14345DDD0_2 tLocal6;
        tLocal6 = tLocal5;
        sub_00000001434251B0(pLocal2, &tLocal6, pArg7);
    }
    pArg1->n10 = (long long)sub_000000014345DA20((void*)nArg4);
    pArg1->n20 = strlen((const char*)pArg1->n10);
    if (pArg1->n10 == nArg4)
        pArg1->p08 = pArg1->p00;
    else
    {
        void* pLocal7 = &pArg1->n28;
        sub_000000014345C080(pLocal7, (void*)nArg4, (int)(pArg1->n10 - nArg4), pArg7);
        pArg1->p08 = sub_0000000143425350(&pArg1->n28);
    }
    if (pArg5)
        pArg1->p18 = pArg5;
    else
        pArg1->p18 = g_00000001481ED2D4;
    pArg1->nE8 = nArg6;
    return pArg1;
}
