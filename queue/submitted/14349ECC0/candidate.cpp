// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14349ECC0;
struct Object_14349ECC0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    int n10;                                // 0x10
    char _unk0x14[0x4];
    void* p18;                              // 0x18
};

extern char g_00000001481F4050[];   // 0x00000001481F4050
void* sub_000000014349ED40(void*);   // 0x000000014349ED40

// 0x000000014349ECC0
void* sub_000000014349ECC0(Object_14349ECC0* pArg1, void* pArg2, int nArg3, void* pArg4)
{
    sub_000000014349ED40(pArg1);
    pArg1->p00 = g_00000001481F4050;
    pArg1->p08 = pArg2;
    pArg1->n10 = nArg3;
    pArg1->p18 = pArg4;
    return pArg1;
}
