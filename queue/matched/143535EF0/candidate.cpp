// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143535EF0;
struct Object_143535EF0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x3];
    int n0C;                                // 0x0C
    int n10;                                // 0x10
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

// 0x0000000143535EF0
void* sub_0000000143535EF0(Object_143535EF0* pArg1)
{
    pArg1->p00 = gszEmptyAssertText;
    pArg1->n08 = 0;
    pArg1->n0C = 0;
    pArg1->n10 = -1;
    return pArg1;
}
