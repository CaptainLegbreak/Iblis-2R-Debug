// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CAF80;
struct Object_1434CAF80
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    int n10;                                // 0x10
};

extern char g_0000000148205B30[];   // 0x0000000148205B30
void* sub_00000001434A7E10(void*, int);   // 0x00000001434A7E10

// 0x00000001434CAF80
void* sub_00000001434CAF80(Object_1434CAF80* pArg1, int nArg2)
{
    sub_00000001434A7E10(pArg1, nArg2 + 0x2777775);
    pArg1->p00 = g_0000000148205B30;
    pArg1->n10 = nArg2;
    return pArg1;
}
