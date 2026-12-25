// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C00160;
struct Object_140C00160
{
    char _unk0x00[0x18];
};

void* sub_0000000140C01930(void*);   // 0x0000000140C01930

// 0x0000000140C00160
void* sub_0000000140C00160(Object_140C00160* pArg1, void* pArg2)
{
    *pArg1 = *(Object_140C00160*)sub_0000000140C01930(pArg2);
    return pArg1;
}
