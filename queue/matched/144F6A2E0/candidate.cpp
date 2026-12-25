// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void* (*Fn_144F6A2E0)(int);
typedef void (*Fn_144F6A2E0_1)(void*);
struct Object_144F6A2E0;
struct Object_144F6A2E0_1;
struct Object_144F6A2E0_2;
struct Object_144F6A2E0_2
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_144F6A2E0_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_144F6A2E0
{
    int n00;                                // 0x00
    char _unk0x04[0x34];
    void* p38;                              // 0x38
    Object_144F6A2E0_1* p40;                // 0x40
    Object_144F6A2E0_2* p48;                // 0x48
    int n50;                                // 0x50
    int n54;                                // 0x54
    int n58;                                // 0x58
    int n5C;                                // 0x5C
    int n60;                                // 0x60
};

extern Fn_144F6A2E0 g_0000000149CE80D8;   // 0x0000000149CE80D8
extern Fn_144F6A2E0_1 g_0000000149CE80E0;   // 0x0000000149CE80E0
extern int g_000000014B89BA68;   // 0x000000014B89BA68
void sub_0000000144F6E5A0();   // 0x0000000144F6E5A0

// 0x0000000144F6A2E0
void* sub_0000000144F6A2E0(void* pArg1)
{
    Object_144F6A2E0* pLocal1 = (Object_144F6A2E0*)g_0000000149CE80D8(136);
    if (!pLocal1)
        return nullptr;
    memset(pLocal1, 0, 136);
    int nLocal2 = 0;
    int nLocal3 = 0;
    int nLocal4 = 0;
    int nLocal5 = 0;
    pLocal1->n00 = 0;
    pLocal1->p38 = pArg1;
    pLocal1->p40 = (Object_144F6A2E0_1*)g_0000000149CE80D8(0x1000);
    pLocal1->p48 = (Object_144F6A2E0_2*)g_0000000149CE80D8(0x1000);
    if (!pLocal1->p40 || !pLocal1->p48)
    {
        if (pLocal1->p40)
            g_0000000149CE80E0(pLocal1->p40);
        if (pLocal1->p48)
            g_0000000149CE80E0(pLocal1->p48);
        g_0000000149CE80E0(pLocal1);
        return nullptr;
    }
    pLocal1->p40->p00 = nullptr;
    pLocal1->p40->p08 = nullptr;
    pLocal1->p48->p00 = nullptr;
    pLocal1->p48->p08 = nullptr;
    pLocal1->n50 = -1;
    pLocal1->n54 = -1;
    pLocal1->n58 = -1;
    pLocal1->n5C = -1;
    pLocal1->n60 = -1;
    if (g_000000014B89BA68 == 0)
    {
        sub_0000000144F6E5A0();
        g_000000014B89BA68 = 1;
    }
    return pLocal1;
}
