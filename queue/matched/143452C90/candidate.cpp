// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143452C90;
struct Object_143452C90
{
    char _unk0x00[0x78];
    void* p78;                              // 0x78
};

void* sub_000000014534C4F0(void*, void*, void*);   // 0x000000014534C4F0

// 0x0000000143452C90
void* sub_0000000143452C90(Object_143452C90* pArg1, void* pArg2, void* pArg3)
{
    return sub_000000014534C4F0(pArg1->p78, pArg2, pArg3);
}
