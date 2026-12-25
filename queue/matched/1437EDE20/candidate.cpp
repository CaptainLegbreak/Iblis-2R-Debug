// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1437EDE20)(void*, void*);
struct Object_1437EDE20;
struct Object_1437EDE20
{
    Fn_1437EDE20* p00;                      // 0x00
    void** p08;                             // 0x08
};

extern char gszEmptyAssertText[];   // 0x0000000145B8E87C

// 0x00000001437EDE20
void sub_00000001437EDE20(Object_1437EDE20* pArg1)
{
    (*pArg1->p00)(*pArg1->p08, gszEmptyAssertText);
}
