// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_144A2BBA0)(int, void*, void*, void*, void*);
struct Object_144A2BBA0;
struct Object_144A2BBA0
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
};

// 0x0000000144A2BBA0
void sub_0000000144A2BBA0(Object_144A2BBA0* pArg1, Fn_144A2BBA0* pArg2, void* pArg3)
{
    (*pArg2)(pArg1->n00, pArg1->p08, pArg1->p10, pArg1->p18, pArg3);
}
