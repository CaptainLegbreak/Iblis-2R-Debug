// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F42510;
struct Object_143F42510
{
    void* p00;                              // 0x00
    char _unk0x08[0x1D8];
    float f1E0;                             // 0x1E0
    float f1E4;                             // 0x1E4
    float f1E8;                             // 0x1E8
    float f1EC;                             // 0x1EC
    int n1F0;                               // 0x1F0
};

extern char g_00000001489C4FA0[];   // 0x00000001489C4FA0
void* sub_0000000143F40850(void*, void*, void*);   // 0x0000000143F40850

// 0x0000000143F42510
void* sub_0000000143F42510(Object_143F42510* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F40850(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C4FA0;
    pArg1->f1E0 = 1.0f;
    pArg1->f1E4 = 0.5f;
    pArg1->f1E8 = 1.0f;
    pArg1->f1EC = 0.025f;
    pArg1->n1F0 = 100;
    return pArg1;
}
