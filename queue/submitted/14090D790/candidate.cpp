// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14090D790;
struct Object_14090D790
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_0000000140B4DC90(void*);   // 0x0000000140B4DC90

// 0x000000014090D790
void* sub_000000014090D790(Object_14090D790* pArg1)
{
    Object_14090D790* pLocal1 = pArg1;
    return sub_0000000140B4DC90(pLocal1->p18);
}
