// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14534EE80;
struct Object_14534EE80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* ap10[1];                          // 0x10
    char _unk0x18[0x10];
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
    void* p50;                              // 0x50
};

extern char g_0000000149402260[];   // 0x0000000149402260

// 0x000000014534EE80
void sub_000000014534EE80(Object_14534EE80* pArg1)
{
    pArg1->p00 = nullptr;
    pArg1->p08 = g_0000000149402260;
    for (int nLocal1 = 0; nLocal1 < 3; ++nLocal1)
    {
        pArg1->ap10[nLocal1] = nullptr;
    }
    pArg1->p28 = g_0000000149402260;
    pArg1->p30 = g_0000000149402260;
    pArg1->p38 = nullptr;
    pArg1->p40 = nullptr;
    pArg1->p50 = g_0000000149402260;
    pArg1->p48 = g_0000000149402260;
}
