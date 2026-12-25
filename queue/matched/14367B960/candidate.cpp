// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_14367B960)(void*);
typedef void (*Fn_14367B960_1)(void*);
struct Object_14367B960;
struct Object_14367B960
{
    char ac00[1];                           // 0x00
    unsigned char n01;                      // 0x01
};

extern Fn_14367B960_1 gpfn_00000001418A86E8;   // 0x0000000149ADA078
extern Fn_14367B960 g_0000000149ADA088;   // 0x0000000149ADA088
extern char g_0000000149ADC774[];   // 0x0000000149ADC774

// 0x000000014367B960
void* sub_000000014367B960(void* pArg1)
{
    Object_14367B960* pLocal1 = (Object_14367B960*)g_0000000149ADA088(pArg1);
    if (!pLocal1)
        return nullptr;
    unsigned long long nLocal2 = strlen((const char*)pLocal1);
    if (pLocal1->ac00[0] == 34)
    {
        memcpy(pLocal1, (const void*)(&pLocal1->n01), nLocal2);
        --nLocal2;
    }
    if (nLocal2 != 0 && *(char*)((char*)((long long)pLocal1 + nLocal2) - 1) == 34)
    {
        *(char*)((char*)((long long)pLocal1 + nLocal2) - 1) = 0;
        --nLocal2;
    }
    if (pLocal1->ac00[0] != 47)
    {
        gpfn_00000001418A86E8(pLocal1);
        pLocal1 = (Object_14367B960*)g_0000000149ADA088(g_0000000149ADC774);
        return pLocal1;
    }
    if (nLocal2 != 0 && *(char*)((char*)((long long)pLocal1 + nLocal2) - 1) == 47)
        *(char*)((char*)((long long)pLocal1 + nLocal2) - 1) = 0;
    return pLocal1;
}
