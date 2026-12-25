// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EB5590;
struct Object_142EB5590
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

int sub_00000001441EB680(void*);   // 0x00000001441EB680

// 0x0000000142EB5590
int sub_0000000142EB5590(Object_142EB5590* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p08)
        nLocal1 = sub_00000001441EB680(pArg1->p08);
    return nLocal1;
}
