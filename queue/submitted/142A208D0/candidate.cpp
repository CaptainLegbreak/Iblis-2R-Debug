// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A208D0;
struct Object_142A208D0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
};

extern char g_00000001478D9FD8[];   // 0x00000001478D9FD8

// 0x0000000142A208D0
void* sub_0000000142A208D0(Object_142A208D0* pArg1)
{
    pArg1->p00 = g_00000001478D9FD8;
    pArg1->n08 = 0;
    return pArg1;
}
