// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A45760;
struct Object_145A45760
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};

void* String_00000001407529B0(void*, void*);   // 0x0000000140885AA0
void* sub_000000014088A710(void*);   // 0x000000014088A710

// 0x0000000145A45760
void* sub_0000000145A45760(Object_145A45760* pArg1, void* pArg2)
{
    Object_145A45760* pLocal1 = pArg1;
    String_00000001407529B0(pLocal1, sub_000000014088A710(pArg2));
    pArg1->n2C = 2;
    return pArg1;
}
