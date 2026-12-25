// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_1436875F0)(void*);
struct Object_1436875F0;
struct Object_1436875F0_1;
struct Object_1436875F0_2;
struct Object_1436875F0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};
struct Object_1436875F0_1
{
    void* p00;                              // 0x00
    Object_1436875F0_2* p08;                // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
};
struct Object_1436875F0
{
    void* p00;                              // 0x00
    Object_1436875F0_2* p08;                // 0x08
};

extern Fn_1436875F0 g_0000000149ADA070;   // 0x0000000149ADA070

// 0x00000001436875F0
int sub_00000001436875F0(Object_1436875F0_1** pArg1, Object_1436875F0* pArg2)
{
    do
    {
    } while (0);
    do
    {
    } while (0);
    if (pArg2)
    {
        Object_1436875F0_1* pLocal1 = (Object_1436875F0_1*)g_0000000149ADA070(&pArg2->p08->n18);
        if (!pLocal1)
            return 27;
        pLocal1->p08 = pArg2->p08;
        pLocal1->n10 = 1;
        pLocal1->p00 = &pLocal1->n18;
        memcpy(pLocal1->p00, pArg2->p00, (unsigned long long)pArg2->p08);
        *pArg1 = pLocal1;
    }
    return 0;
}
