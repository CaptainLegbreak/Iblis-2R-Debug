// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419812E0;
struct Object_1419812E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
};

extern char g_000000014600C620[];   // 0x000000014600C620

// 0x00000001419812E0
void* sub_00000001419812E0(Object_1419812E0* pArg1)
{
    pArg1->p00 = g_000000014600C620;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    return pArg1;
}
