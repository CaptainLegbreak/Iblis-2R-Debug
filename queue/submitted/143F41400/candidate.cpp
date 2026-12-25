// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F41400;
struct Object_143F41400
{
    void* p00;                              // 0x00
    char _unk0x08[0x1D8];
    int n1E0;                               // 0x1E0
};

extern char g_00000001489C4990[];   // 0x00000001489C4990
void* sub_0000000143F40850(void*, void*, void*);   // 0x0000000143F40850
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143F41400
void* sub_0000000143F41400(Object_143F41400* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143F40850(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489C4990;
    pArg1->n1E0 = 0;
    return pArg1;
}
