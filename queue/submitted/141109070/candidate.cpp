// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141109070;
struct Object_141109070
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

extern char g_0000000145C6B138[];   // 0x0000000145C6B138
int sub_000000014066A710(void*);   // 0x000000014066A710
void* sub_0000000141104AE0(void*);   // 0x0000000141104AE0

// 0x0000000141109070
void* sub_0000000141109070(Object_141109070* pArg1)
{
    pArg1->n00 = sub_000000014066A710(g_0000000145C6B138);
    sub_0000000141104AE0(&pArg1->n08);
    return pArg1;
}
