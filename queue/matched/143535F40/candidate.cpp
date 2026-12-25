// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143535F40;
struct Object_143535F40
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

// 0x0000000143535F40
void* sub_0000000143535F40(Object_143535F40* pArg1)
{
    pArg1->p00 = gszEmptyAssertText;
    pArg1->p08 = gszEmptyAssertText;
    return pArg1;
}
