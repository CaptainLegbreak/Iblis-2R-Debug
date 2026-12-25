// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140699B60;
struct Object_140699B60
{
    void* p00;                              // 0x00
    char _unk0x08[0x1D0];
    void* p1D8;                             // 0x1D8
    void* p1E0;                             // 0x1E0
};

extern char g_0000000145C6E508[];   // 0x0000000145C6E508
void* sub_000000014069E100(void*, int);   // 0x000000014069E100
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000140699B60
float sub_0000000140699B60(Object_140699B60* pArg1)
{
    pArg1->p00 = g_0000000145C6E508;
    void* pLocal1 = pArg1->p1D8;
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_000000014069E100(pLocal1, 3);
    else
        pLocal2 = nullptr;
    void* pLocal3 = pArg1->p1E0;
    void* pLocal4;
    if (pLocal3)
        pLocal4 = sub_000000014069E100(pLocal3, 3);
    else
        pLocal4 = nullptr;
    return sub_00000001415B5CC0(pArg1);
}
