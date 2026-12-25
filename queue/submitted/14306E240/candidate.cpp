// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14306E240;
struct Object_14306E240
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

extern char g_0000000147C77180[];   // 0x0000000147C77180
float sub_00000001412C57C0(void*);   // 0x00000001412C57C0

// 0x000000014306E240
float sub_000000014306E240(Object_14306E240* pArg1)
{
    pArg1->p00 = g_0000000147C77180;
    return sub_00000001412C57C0(&pArg1->n08);
}
