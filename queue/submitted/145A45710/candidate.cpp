// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A45710;
struct Object_145A45710
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0

// 0x0000000145A45710
void* sub_0000000145A45710(Object_145A45710* pArg1, void* pArg2)
{
    Object_145A45710* pLocal1 = pArg1;
    String_00000001407529B0(pLocal1, pArg2);
    pArg1->n2C = 2;
    return pArg1;
}
