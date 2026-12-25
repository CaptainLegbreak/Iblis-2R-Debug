// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void* (*Fn_1436DA800)(int, int);
struct Object_1436DA800;
struct Object_1436DA800_1;
struct Object_1436DA800_1
{
    char _unk0x00[0x58];
    Object_1436DA800* p58;                  // 0x58
};
struct Object_1436DA800
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    char _unk0x18[0x8];
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x2C];
    Object_1436DA800* p58;                  // 0x58
};

extern Fn_1436DA800 g_0000000149ADA090;   // 0x0000000149ADA090

// 0x00000001436DA800
void* sub_00000001436DA800(void* pArg1, void* pArg2, Object_1436DA800_1* pArg3)
{
    Object_1436DA800* pLocal1 = (Object_1436DA800*)g_0000000149ADA090(1, 104);
    if (pLocal1)
    {
        if (pArg1)
            pLocal1->p10 = pArg1;
        if (pArg2)
            pLocal1->p20 = pArg2;
        pLocal1->n28 = 1;
    }
    else
        return nullptr;
    if (pArg3)
    {
        pLocal1->p58 = pArg3->p58;
        pArg3->p58 = pLocal1;
    }
    return pLocal1;
}
